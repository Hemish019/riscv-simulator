#include "../include/RegisterFile.h"
#include <iostream>

RegisterFile:: RegisterFile(){
    reset();
}

RegisterType RegisterFile:: read(RegisterIndex index) const{
    if(index<32) return registers[index];
    return 0;
}

void RegisterFile:: write(RegisterIndex index,RegisterType value){
    if(index>0 && index<32) registers[index]=value;
}

void RegisterFile:: reset(){
    registers.fill(0);
}
void RegisterFile:: print() const{
    for (RegisterIndex i = 0; i < 32; ++i) {
        std::cout << "x" << i << ": " << registers[i] << "\n";
    }
}