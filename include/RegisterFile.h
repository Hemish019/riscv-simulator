#ifndef REGISTERFILE_H
#define REGISTERFILE_H

#include <array>
#include "../include/Types.h"

class RegisterFile{
    private:
    static constexpr std::size_t NUM_REGISTERS = 32;
    std::array<RegisterType,NUM_REGISTERS> registers;
    public:
        RegisterFile();
        RegisterType read(RegisterIndex index) const;
        void write(RegisterIndex index, RegisterType value);
        void reset();
        void print() const;
};

#endif