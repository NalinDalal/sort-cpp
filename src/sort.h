#pragma once

#include <string>
#include <vector>

struct SortOptions {
    bool reverse = false;
    bool numeric = false;
    bool unique = false;
    bool fold = false;
};

std::vector<std::string> sort_lines(const std::vector<std::string>& lines, const SortOptions& opts);
