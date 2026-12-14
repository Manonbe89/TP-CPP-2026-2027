#include "Encrypt.h"
#include "BasicEncrypt.h"

int main(){
    BasicEncrypt basicEncrypt;
    basicEncrypt.display_plain();
    basicEncrypt.display_cipher();
    basicEncrypt.decode();
    basicEncrypt.display_plain();
    basicEncrypt.display_cipher();
}