add_executable(2026_day3
  day3.cpp
)

add_test(
  NAME 2026_day3_run1
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test1.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result1.txt>
)

add_test(
  NAME 2026_day3_test1
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result1.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected1.txt
)

add_test(
  NAME 2026_day3_run2
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test2.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result2.txt>
)

add_test(
  NAME 2026_day3_test2
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result2.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected2.txt
)

add_test(
  NAME 2026_day3_run3
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test3.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result3.txt>
)

add_test(
  NAME 2026_day3_test3
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result3.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected3.txt
)

add_test(
  NAME 2026_day3_run4
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test4.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result4.txt>
)

add_test(
  NAME 2026_day3_test4
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result4.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected4.txt
)

add_test(
  NAME 2026_day3_run5
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test5.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result5.txt>
)

add_test(
  NAME 2026_day3_test5
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result5.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected5.txt
)

add_test(
  NAME 2026_day3_run6
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test6.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result6.txt>
)

add_test(
  NAME 2026_day3_test6
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result6.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected6.txt
)

add_test(
  NAME 2026_day3_run7
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test7.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result7.txt>
)

add_test(
  NAME 2026_day3_test7
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result7.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected7.txt
)

add_test(
  NAME 2026_day3_run8
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test8.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result8.txt>
)

add_test(
  NAME 2026_day3_test8
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result8.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected8.txt
)

add_test(
  NAME 2026_day3_run9
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test9.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result9.txt>
)

add_test(
  NAME 2026_day3_test9
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result9.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected9.txt
)

add_test(
  NAME 2026_day3_run10
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test10.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result10.txt>
)

add_test(
  NAME 2026_day3_test10
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result10.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected10.txt
)
