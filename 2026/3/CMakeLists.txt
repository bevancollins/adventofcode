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

add_test(
  NAME 2026_day3_run11
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test11.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result11.txt>
)

add_test(
  NAME 2026_day3_test11
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result11.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected11.txt
)

add_test(
  NAME 2026_day3_run12
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test12.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result12.txt>
)

add_test(
  NAME 2026_day3_test12
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result12.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected12.txt
)

add_test(
  NAME 2026_day3_run13
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test13.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result13.txt>
)

add_test(
  NAME 2026_day3_test13
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result13.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected13.txt
)

add_test(
  NAME 2026_day3_run14
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test14.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result14.txt>
)

add_test(
  NAME 2026_day3_test14
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result14.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected14.txt
)

add_test(
  NAME 2026_day3_run15
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test15.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result15.txt>
)

add_test(
  NAME 2026_day3_test15
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result15.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected15.txt
)

add_test(
  NAME 2026_day3_run16
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test16.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result16.txt>
)

add_test(
  NAME 2026_day3_test16
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result16.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected16.txt
)

add_test(
  NAME 2026_day3_run17
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test17.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result17.txt>
)

add_test(
  NAME 2026_day3_test17
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result17.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected17.txt
)

add_test(
  NAME 2026_day3_run18
  COMMAND
    2026_day3 $<SHELL_PATH:${CMAKE_CURRENT_SOURCE_DIR}/tests/test18.txt> $<SHELL_PATH:${CMAKE_CURRENT_BINARY_DIR}/result18.txt>
)

add_test(
  NAME 2026_day3_test18
  COMMAND
    ${CMAKE_COMMAND} -E compare_files --ignore-eol ${CMAKE_CURRENT_BINARY_DIR}/result18.txt ${CMAKE_CURRENT_SOURCE_DIR}/tests/expected18.txt
)
