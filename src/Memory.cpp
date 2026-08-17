#include "../include/Memory.h"
#include "../include/MemoryExceptions.h"

void Memory::checkAccess(AddressType address, std::size_t size) const{
    if(size>memory.size() || address>memory.size()-size){
        throw MemoryAccessException("Invalid memory access");
    }
}

void Memory::checkAlignment(AddressType address,std::size_t size) const{
    if(address % size != 0){
        throw MemoryAlignmentException("Invalid memory alignment");
    }
}

Memory::Memory(std::size_t size){
    memory.resize(size);
}
uint8_t Memory::loadByte(AddressType address) const{
    checkAccess(address,1);
    return memory[address];
}
void Memory::storeByte(AddressType address,uint8_t value){
    checkAccess(address,1);
    memory[address]=value;
}