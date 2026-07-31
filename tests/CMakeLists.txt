find_package(GTest QUIET)

if(GTest_FOUND)
    add_executable(test_sort test_sort.cpp ../src/sort.cpp)
    target_include_directories(test_sort PRIVATE ../src)
    target_link_libraries(test_sort GTest::gtest_main)

    include(GoogleTest)
    gtest_discover_tests(test_sort)
else()
    add_executable(test_sort test_sort.cpp ../src/sort.cpp)
    target_include_directories(test_sort PRIVATE ../src)
    add_test(NAME test_sort COMMAND test_sort)
endif()
