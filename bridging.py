#!/usr/bin/env python3
import subprocess
from pathlib import Path

DRONE_NS = "drone2"
FROM_DOMAIN = 12
TO_DOMAIN = 0

# Topics you do NOT want bridged
EXACT_EXCLUDE = {
    "/tf", "/tf_static",
    "/rosout", "/parameter_events",
}

# Prefixes you do NOT want bridged (UWB etc.)
PREFIX_EXCLUDE = (
    "/nlink_",          # UWB
    "/uwb",             # uwb_compass/*
    "/uas1/mavlink_",   # usually internal
)

def sh(cmd: list[str]) -> str:
    return subprocess.check_output(cmd, text=True, stderr=subprocess.STDOUT).strip()

def excluded(t: str) -> bool:
    if t in EXACT_EXCLUDE:
        return True
    return any(t.startswith(p) for p in PREFIX_EXCLUDE)

def topic_type(topic: str) -> str | None:
    """
    Works on systems where `ros2 topic info -t` is not supported.
    Parses "Type: ..." from `ros2 topic info <topic>`.
    """
    try:
        out = sh(["ros2", "topic", "info", topic])
    except subprocess.CalledProcessError as e:
        print(f"[WARN] topic info failed for {topic}: {e.output.strip()}")
        return None

    for line in out.splitlines():
        line = line.strip()
        if line.startswith("Type:"):
            return line.split("Type:", 1)[1].strip()
    print(f"[WARN] could not parse type for {topic}")
    return None

def main():
    topics = sh(["ros2", "topic", "list"]).splitlines()
    topics = sorted(t.strip() for t in topics if t.strip())

    bridged = []
    for t in topics:
        if excluded(t):
            continue
        ty = topic_type(t)
        if not ty:
            continue

        # Remap to /drone2/<original_topic>
        # original topic is absolute like "/mavros/state"
        remap = f"/{DRONE_NS}{t}"
        bridged.append((t, ty, remap))

    lines = []
    lines.append(f"name: bridge_{DRONE_NS}")
    lines.append(f"from_domain: {FROM_DOMAIN}")
    lines.append(f"to_domain: {TO_DOMAIN}")
    lines.append("")
    lines.append("topics:")

    for t, ty, remap in bridged:
        lines.append(f"  {t}:")
        lines.append(f"    type: {ty}")
        lines.append(f"    remap: {remap}")
        lines.append("")

    outpath = Path.home() / f"{DRONE_NS}_to_ground.yaml"
    outpath.write_text("\n".join(lines))
    print(f"Wrote: {outpath}")
    print(f"Bridged topics: {len(bridged)}")
    print("Excluded exact:", ", ".join(sorted(EXACT_EXCLUDE)))
    print("Excluded prefixes:", ", ".join(PREFIX_EXCLUDE))

if __name__ == "__main__":
    main()