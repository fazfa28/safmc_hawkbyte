# CMake generated Testfile for 
# Source directory: /home/safmc/safmc_hawkbyte/nooploop_ws/src/nlink_parser
# Build directory: /home/safmc/safmc_hawkbyte/nooploop_ws/build/nlink_parser
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(nlink_parser_test "/usr/bin/python3" "-u" "/opt/ros/jazzy/share/ament_cmake_test/cmake/run_test.py" "/home/safmc/safmc_hawkbyte/nooploop_ws/build/nlink_parser/test_results/nlink_parser/nlink_parser_test.gtest.xml" "--package-name" "nlink_parser" "--output-file" "/home/safmc/safmc_hawkbyte/nooploop_ws/build/nlink_parser/ament_cmake_gtest/nlink_parser_test.txt" "--command" "/home/safmc/safmc_hawkbyte/nooploop_ws/build/nlink_parser/nlink_parser_test" "--gtest_output=xml:/home/safmc/safmc_hawkbyte/nooploop_ws/build/nlink_parser/test_results/nlink_parser/nlink_parser_test.gtest.xml")
set_tests_properties(nlink_parser_test PROPERTIES  LABELS "gtest" REQUIRED_FILES "/home/safmc/safmc_hawkbyte/nooploop_ws/build/nlink_parser/nlink_parser_test" TIMEOUT "60" WORKING_DIRECTORY "/home/safmc/safmc_hawkbyte/nooploop_ws/build/nlink_parser" _BACKTRACE_TRIPLES "/opt/ros/jazzy/share/ament_cmake_test/cmake/ament_add_test.cmake;125;add_test;/opt/ros/jazzy/share/ament_cmake_gtest/cmake/ament_add_gtest_test.cmake;95;ament_add_test;/opt/ros/jazzy/share/ament_cmake_gtest/cmake/ament_add_gtest.cmake;93;ament_add_gtest_test;/home/safmc/safmc_hawkbyte/nooploop_ws/src/nlink_parser/CMakeLists.txt;144;ament_add_gtest;/home/safmc/safmc_hawkbyte/nooploop_ws/src/nlink_parser/CMakeLists.txt;0;")
subdirs("extern/serial")
subdirs("nlink_parser__py")
subdirs("gtest")
