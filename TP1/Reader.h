#ifndef READER_H
#define READER_H
#include <string>
#include <vector>
#include <iostream>

class Reader {

    private : 
    std::string id_;
    std::string lastname_;
    std::string name_;
    std::vector<int> list_isbn_;

    public :
    Reader(const std::string& id, const std::string& lastname, const std::string& name);
    std::string id() const;
    std::string lastname() const;
    std::string name() const;
    int isbn(int i) const;
    void addListIsbn(int isbn);
    void eraseListIsbn(int isbn);
    std::vector<int> list_isbn() const;
    friend std::ostream& operator<<(std::ostream& os, const Reader& reader);
};

#endif