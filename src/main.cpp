#include <iostream>
#include "../include/Memory.h"
#include "../include/MemoryExceptions.h"

int main(){
    Memory mem(1024);
    mem.storeByte(100,42);
    std::cout<<static_cast<int>(mem.loadByte(100))<<'\n';
    mem.storeByte(1023,99);
    std::cout<<static_cast<int>(mem.loadByte(1023))<<'\n';
    try {
        std::cout << mem.loadByte(10124) << '\n';
    }
    catch (const MemoryAccessException& e) {
        std::cout << "Caught: " << e.what() << '\n';
    }
    return 0;
}