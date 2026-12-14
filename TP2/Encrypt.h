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
    Encrypt(const std::string& plain, const std::string& cipher);
    std::string plain();
    std::string cipher();
    void display_plain();
    void display_cipher();
    virtual void encode();
    virtual void decode();
    void read(const std::string& file);
    void write(const std::string& file, const std::string& line);
};

#endif