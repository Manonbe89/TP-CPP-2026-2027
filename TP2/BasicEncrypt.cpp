#include "BasicEncrypt.h"

BasicEncrypt::BasicEncrypt()
: Encrypt("Salut", "Coucou")
{
}

void BasicEncrypt::encode()
{
    _cipher = _plain;
}

void BasicEncrypt::decode()
{
    _plain = _cipher;
}
