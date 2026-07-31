# sort

A fast, modern C++ implementation of the classic Unix `sort` utility.

## Features

- Alphabetical line sorting (default)
- Reverse sort (`-r`)
- Numeric sort (`-n`)
- Unique lines only (`-u`)
- Case-insensitive sorting (`-f`)
- Read from files or stdin

## Installation

### Build from source

Requirements:
- C++20 compiler (Clang 14+ or GCC 12+)
- CMake 3.20+

```bash
git clone https://github.com/youruser/sort-cpp.git
cd sort-cpp
mkdir build && cd build
cmake ..
make
```

## Usage

```
sort [OPTIONS] [FILE...]
```

| Option | Description |
|--------|-------------|
| `-r` | Reverse sort order |
| `-n` | Sort by numeric value |
| `-u` | Output only unique lines |
| `-f` | Fold lowercase to uppercase |

### Examples

```bash
# Sort lines from stdin
echo -e "banana\napple\ncherry" | sort

# Sort in reverse
echo -e "banana\napple\ncherry" | sort -r

# Numeric sort
echo -e "10\n2\n20\n1" | sort -n

# Sort file, unique only
sort -u names.txt

# Case-insensitive, from file
sort -f data.txt
```

## Project Structure

```
sort-cpp/
├── CMakeLists.txt
├── src/
│   ├── main.cpp
│   ├── sort.h
│   └── sort.cpp
└── tests/
    └── test_sort.cpp
```

## License

MIT
