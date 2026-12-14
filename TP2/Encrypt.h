#ifndef ENCRYPT_H
#define ENCRYPT_H
#include <string>
#include <iostream>
#include <fstream>

class Encrypt {
    protected :
    std::string _plain;
    std::string _cipher;

    public :
    Encrypt(std::string plain, std::string cipher);
    std::string plain();
    std::string cipher();
    void display_plain();
    void display_cipher();
    virtual void encode();
    virtual void decode();
    void read(std::string file, std::string message);
    void write(std::string file, std::string line);
};

#endif
