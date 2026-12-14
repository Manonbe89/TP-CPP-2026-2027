#include "Encrypt.h"

Encrypt::Encrypt(const std::string& plain, const std::string& cipher)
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

void Encrypt::write(const std::string& file, const std::string& message)
{
    std::ofstream my_stream_(file);
    if(my_stream_){
        my_stream_ << message << std::endl;
    }
    else 
        std::cout << "ERREUR : Impossible d'ouvrir le fichier." << std::endl;
}

void Encrypt::read(const std::string& file)
{
    std::ifstream my_stream_(file);
    if(my_stream_){
        std::string compteur;
        while(getline(my_stream_, compteur)){
            _plain += compteur + "\n";
        }
    }
    else 
        std::cout << "ERREUR : Impossible d'ouvrir le fichier." << std::endl;

}