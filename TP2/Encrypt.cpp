#include "Encrypt.h"

Encrypt::Encrypt(std::string plain, std::string cipher)
:_plain(plain), _cipher(cipher)
{
}

std::string Encrypt::plain()
{
    return _plain;
}

std::string Encrypt::cipher()
{
    return _cipher;
}

void Encrypt::display_plain()
{
    std::cout << "plain : " << _plain << std::endl;
}

void Encrypt::display_cipher()
{
    std::cout << "cipher : " << _cipher << std::endl;
}

void Encrypt::encode()
{
}

void Encrypt::decode()
{
}

void Encrypt::read(std::string file, std::string message)
{
    std::ofstream my_stream_(file);
    if(my_stream_){
        my_stream_ << message << std::endl;
    }
    else 
        std::cout << "ERREUR : Impossible d'ouvrir le fichier." << std::endl;
}

void Encrypt::write(std::string file, std::string line)
{
    std::ifstream my_stream_(file);
    if(my_stream_){
        while(getline(my_stream_, line)){
            getline(my_stream_, line);
        }

    }
    else 
        std::cout << "ERREUR : Impossible d'ouvrir le fichier." << std::endl;

}
