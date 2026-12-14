#ifndef BASICENCRYPT_H
#define BASICENCRYPT_H
#include "Encrypt.h"

class BasicEncrypt : public Encrypt {
    public :
    BasicEncrypt();
    virtual void encode();
    virtual void decode();
};

#endif