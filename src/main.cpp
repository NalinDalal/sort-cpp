#include "sort.h"

#include <cstdlib>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

static void usage(const char* prog) {
    std::cerr << "Usage: " << prog << " [OPTIONS] [FILE...]\n"
              << "\nOptions:\n"
              << "  -r    Reverse sort order\n"
              << "  -n    Sort by numeric value\n"
              << "  -u    Output only unique lines\n"
              << "  -f    Fold lowercase to uppercase\n";
    std::exit(1);
}

static std::vector<std::string> read_input(std::istream& in) {
    std::vector<std::string> lines;
    std::string line;
    while (std::getline(in, line)) {
        lines.push_back(line);
    }
    return lines;
}

int main(int argc, char* argv[]) {
    SortOptions opts;
    std::vector<std::string> files;

    for (int i = 1; i < argc; ++i) {
        std::string arg = argv[i];
        if (arg == "-r") {
            opts.reverse = true;
        } else if (arg == "-n") {
            opts.numeric = true;
        } else if (arg == "-u") {
            opts.unique = true;
        } else if (arg == "-f") {
            opts.fold = true;
        } else if (arg == "-h" || arg == "--help") {
            usage(argv[0]);
        } else if (arg[0] == '-') {
            std::cerr << "Unknown option: " << arg << "\n";
            usage(argv[0]);
        } else {
            files.push_back(arg);
        }
    }

    std::vector<std::string> all_lines;

    if (files.empty()) {
        all_lines = read_input(std::cin);
    } else {
        for (const auto& file : files) {
            std::ifstream in(file);
            if (!in) {
                std::cerr << "Cannot open file: " << file << "\n";
                std::exit(1);
            }
            auto lines = read_input(in);
            all_lines.insert(all_lines.end(), lines.begin(), lines.end());
        }
    }

    auto sorted = sort_lines(all_lines, opts);

    for (const auto& line : sorted) {
        std::cout << line << "\n";
    }

    return 0;
}
