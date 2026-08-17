#ifndef MEMORY_EXCEPTIONS_H
#define MEMORY_EXCEPTIONS_H

#include <stdexcept>

class MemoryAccessException : public std::runtime_error {
public:
    using std::runtime_error::runtime_error;
};

class MemoryAlignmentException : public std::runtime_error {
public:
    using std::runtime_error::runtime_error;
};

#endif