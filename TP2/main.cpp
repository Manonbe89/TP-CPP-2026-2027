#include "Encrypt.h"
#include "BasicEncrypt.h"

int main(){
    std::string file = "C:/Users/manon/Documents/Informatique/3A/C++/TP/TP-CPP-2026-2027/TP2/file.txt";
    BasicEncrypt basicEncrypt;
    basicEncrypt.read(file);
    basicEncrypt.display_plain();
}