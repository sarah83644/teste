
file(GLOB SOURCES "*.cpp")
foreach(test_source ${SOURCES})
    cmake_path(GET test_source STEM test_exe)
    add_executable(${test_exe}
        ${test_source})
    include_directories(${test_exe}
        ${CMAKE_SOURCE_DIR}/include/set-lib)
    target_link_libraries(${test_exe} set-lib)
endforeach(test_source ${SOURCES})

