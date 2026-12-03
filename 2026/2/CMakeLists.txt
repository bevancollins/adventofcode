add_executable(2026_day2
  day2.cpp
)

add_test(
  NAME 2026_day2_run1
  COMMAND
    2026_day2 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test1.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result1.txt>
)

add_test(
  NAME 2026_day2_test1
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result1.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected1.txt
)

add_test(
  NAME 2026_day2_run2
  COMMAND
    2026_day2 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test2.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result2.txt>
)

add_test(
  NAME 2026_day2_test2
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result2.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected2.txt
)

add_test(
  NAME 2026_day2_run3
  COMMAND
    2026_day2 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test3.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result3.txt>
)

add_test(
  NAME 2026_day2_test3
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result3.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected3.txt
)

add_test(
  NAME 2026_day2_run4
  COMMAND
    2026_day2 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test4.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result4.txt>
)

add_test(
  NAME 2026_day2_test4
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result4.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected4.txt
)

add_test(
  NAME 2026_day2_run5
  COMMAND
    2026_day2 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test5.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result5.txt>
)

add_test(
  NAME 2026_day2_test5
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result5.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected5.txt
)

add_test(
  NAME 2026_day2_run6
  COMMAND
    2026_day2 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test6.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result6.txt>
)

add_test(
  NAME 2026_day2_test6
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result6.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected6.txt
)
