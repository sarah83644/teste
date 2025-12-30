# Teste de insert 01
add_executable(test_linked_insert_01
    test_linked_insert_01.cpp)
include_directories(test_linked_insert_01
    ${CMAKE_SOURCE_DIR}/include/set-lib)
target_link_libraries(test_linked_insert_01 set-lib)


add_test(NAME test_linked_insert_01
    COMMAND $<TARGET_FILE:test_linked_insert_01>)

set_tests_properties(test_linked_insert_01
    PROPERTIES
    TIMEOUT 6
)

# Teste de insert 02
set(TESTS 01 02 03 04 05 06 07 08 09 10)

add_executable(test_linked_insert_02
    test_linked_insert_02.cpp)
include_directories(test_linked_insert_02
    ${CMAKE_SOURCE_DIR}/include/set-lib)
target_link_libraries(test_linked_insert_02 set-lib)

foreach(test_number ${TESTS})

    add_test(NAME test_linked_insert_02_${test_number}
        COMMAND $<TARGET_FILE:test_linked_insert_02>
        ${CMAKE_SOURCE_DIR}/tests/inputs/input-${test_number}.txt)

    set_tests_properties(test_linked_insert_02_${test_number}
        PROPERTIES
        TIMEOUT 6
    )

endforeach(test_number ${TESTS})


# Teste de erase 01
add_executable(test_linked_erase_01
    test_linked_erase_01.cpp)
include_directories(test_linked_erase_01
    ${CMAKE_SOURCE_DIR}/include/set-lib)
target_link_libraries(test_linked_erase_01 set-lib)


add_test(NAME test_linked_erase_01
    COMMAND $<TARGET_FILE:test_linked_erase_01>)

set_tests_properties(test_linked_erase_01
    PROPERTIES
    TIMEOUT 6
)

# Teste de find 01
add_executable(test_linked_find_01
    test_linked_find_01.cpp)
include_directories(test_linked_find_01
    ${CMAKE_SOURCE_DIR}/include/set-lib)
target_link_libraries(test_linked_find_01 set-lib)


add_test(NAME test_linked_find_01
    COMMAND $<TARGET_FILE:test_linked_find_01>)

set_tests_properties(test_linked_find_01
    PROPERTIES
    TIMEOUT 6
)

# Testes de vazamento de memória com valgrind
set(CMAKE_MEMORYCHECK_COMMAND "valgrind")
set(CMAKE_MEMORYCHECK_COMMAND_OPTIONS
    --leak-check=full
    --show-leak-kinds=all
    --error-exitcode=1
    --verbose)

add_executable(test_linked_memory_leak
    test_linked_memory_leak.cpp)
include_directories(test_linked_memory_leak
    ${CMAKE_SOURCE_DIR}/include/set-lib)
target_link_libraries(test_linked_memory_leak set-lib)

add_test(NAME test_linked_memory_leak
    COMMAND ${CMAKE_MEMORYCHECK_COMMAND}
    ${CMAKE_MEMORYCHECK_COMMAND_OPTIONS}
    --log-file=valgrind-linked-out.txt
    $<TARGET_FILE:test_linked_memory_leak>)
set_tests_properties(test_linked_memory_leak
    PROPERTIES
    TIMEOUT 8
)


