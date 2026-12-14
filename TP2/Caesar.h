#ifndef CAESAR_H
#define CAESAR_H 
#include "Encrypt.h"

class Caesar {
    public :
    Caesar();
    virtual void encode();
    virtual void decode();
};

#endif