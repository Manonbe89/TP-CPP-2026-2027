#include "Reader.h"

Reader::Reader(const std::string& id, const std::string& lastname, const std::string& name)
: id_(id), lastname_(lastname), name_(name), list_isbn_({})
{
}

std::string Reader::id() const
{
    return id_;
}

std::string Reader::lastname() const
{
    return lastname_;
}

std::string Reader::name() const
{
    return name_;
}

int Reader::isbn(int i) const
{
    return list_isbn_[i];
}

void Reader::addListIsbn(int isbn)
{
    list_isbn_.push_back(isbn);
}

void Reader::eraseListIsbn(int isbn)
{
    for(int i = 0; i< list_isbn().size(); i++){
        if(list_isbn_[i] == isbn)
            list_isbn_.erase(list_isbn_.begin() + i);
    }
}

std::vector<int> Reader::list_isbn() const
{
    return list_isbn_;
}

std::ostream& operator<<(std::ostream& os, const Reader& reader) {  
    os << "id : " << reader.id() << " nom : " << reader.lastname() << " prenom : " << reader.name() << std::endl; 
    return os; 
}