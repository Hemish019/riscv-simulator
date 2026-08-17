#ifndef MEMORY_H
#define MEMORY_H

#include <cstdint>
#include <cstddef>
#include <vector>
#include "Types.h"

class Memory{
    private:
        std::vector<uint8_t> memory;
        void checkAccess(AddressType address,std::size_t size) const;
        void checkAlignment(AddressType address,std::size_t size) const;
    public:
        explicit Memory(std::size_t size);
        uint8_t loadByte(AddressType address) const;
        uint16_t loadHalfword(AddressType address) const;
        uint32_t loadWord(AddressType address) const;
        uint64_t loadDoubleword(AddressType address) const;

        void storeByte(AddressType address ,uint8_t value);
        void storeHalfword(AddressType address ,uint16_t value);
        void storeWord(AddressType address ,uint32_t value);
        void storeDoubleword(AddressType address ,uint64_t value);
};

#endif