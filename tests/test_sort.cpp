#include "sort.h"

#include <cassert>
#include <iostream>

void test_basic_sort() {
    std::vector<std::string> lines = {"cherry", "apple", "banana"};
    SortOptions opts;
    auto result = sort_lines(lines, opts);
    assert(result == (std::vector<std::string>{"apple", "banana", "cherry"}));
}

void test_reverse_sort() {
    std::vector<std::string> lines = {"cherry", "apple", "banana"};
    SortOptions opts;
    opts.reverse = true;
    auto result = sort_lines(lines, opts);
    assert(result == (std::vector<std::string>{"cherry", "banana", "apple"}));
}

void test_numeric_sort() {
    std::vector<std::string> lines = {"10", "2", "20", "1"};
    SortOptions opts;
    opts.numeric = true;
    auto result = sort_lines(lines, opts);
    assert(result == (std::vector<std::string>{"1", "2", "10", "20"}));
}

void test_unique() {
    std::vector<std::string> lines = {"apple", "banana", "apple", "cherry", "banana"};
    SortOptions opts;
    opts.unique = true;
    auto result = sort_lines(lines, opts);
    assert(result == (std::vector<std::string>{"apple", "banana", "cherry"}));
}

void test_case_insensitive() {
    std::vector<std::string> lines = {"Banana", "apple", "Cherry"};
    SortOptions opts;
    opts.fold = true;
    auto result = sort_lines(lines, opts);
    assert(result == (std::vector<std::string>{"apple", "Banana", "Cherry"}));
}

int main() {
    test_basic_sort();
    test_reverse_sort();
    test_numeric_sort();
    test_unique();
    test_case_insensitive();

    std::cout << "All tests passed!\n";
    return 0;
}
