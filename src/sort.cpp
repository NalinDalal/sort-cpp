#include "sort.h"

#include <algorithm>
#include <cctype>
#include <string>
#include <vector>

static std::string to_lower(const std::string& s) {
    std::string result = s;
    std::transform(result.begin(), result.end(), result.begin(),
                   [](unsigned char c) { return std::tolower(c); });
    return result;
}

std::vector<std::string> sort_lines(const std::vector<std::string>& lines, const SortOptions& opts) {
    std::vector<std::string> result = lines;

    if (opts.numeric) {
        std::sort(result.begin(), result.end(), [&opts](const std::string& a, const std::string& b) {
            double da = std::stod(a);
            double db = std::stod(b);
            return opts.reverse ? da > db : da < db;
        });
    } else if (opts.fold) {
        std::sort(result.begin(), result.end(), [&opts](const std::string& a, const std::string& b) {
            std::string la = to_lower(a);
            std::string lb = to_lower(b);
            return opts.reverse ? la > lb : la < lb;
        });
    } else {
        std::sort(result.begin(), result.end(), [&opts](const std::string& a, const std::string& b) {
            return opts.reverse ? a > b : a < b;
        });
    }

    if (opts.unique) {
        auto last = std::unique(result.begin(), result.end());
        result.erase(last, result.end());
    }

    return result;
}
