# Trie-Based Data Compression

A C implementation of a trie data structure with file I/O operations, designed for efficient data compression algorithms like LZ78.

## Overview

This project implements a complete trie (prefix tree) data structure along with supporting modules for word manipulation and file I/O operations. The implementation is optimized for compression algorithms that require efficient string matching and code generation.

## Components

### Core Modules

- **`trie.c`** - Trie data structure implementation
  - Dynamic trie node creation and deletion
  - Tree traversal and search operations
  - Memory management for large datasets

- **`word.c`** - Word/symbol sequence management
  - Dynamic word creation and manipulation
  - Symbol appending operations
  - Efficient memory allocation for variable-length sequences

- **`io.c`** - File I/O operations
  - Robust byte-level file reading and writing
  - Header parsing with endianness handling
  - Error-resistant I/O with partial read/write support

## Features

- **Memory Efficient**: Careful memory management with proper cleanup
- **Endian Safe**: Handles both little-endian and big-endian systems
- **Robust I/O**: Handles partial reads/writes and error conditions
- **Scalable**: Supports alphabet sizes up to 256 characters
- **Clean API**: Well-structured interfaces for easy integration


### Data Structures

- **TrieNode**: Contains child pointers for alphabet characters and associated codes
- **Word**: Dynamic array of symbols with length tracking
- **FileHeader**: Structured header with magic number and protection bits

### Key Algorithms

- Trie construction and traversal
- Dynamic memory allocation for words
- Endianness-aware file operations
- Comprehensive cleanup and reset operations

## Usage

The modules are designed to work together for compression applications:

1. Build a trie from input data
2. Use word operations to manage symbol sequences
3. Employ I/O functions for file processing

## Build Requirements

- C compiler (GCC/Clang)
- Standard C libraries
- POSIX-compliant system for file operations

## Memory Management

All modules implement proper memory management:
- Explicit cleanup functions for all allocated structures
- Recursive deletion for complex data structures
- NULL pointer safety checks

This implementation prioritizes correctness, efficiency, and maintainability for use in data compression applications.