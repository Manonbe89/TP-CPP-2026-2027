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

std::vector<int> Reader::list_isbn() const
{
    return list_isbn_;
}

std::ostream& operator<<(std::ostream& os, const Reader& reader) {  
    os << "id : " << reader.id() << " nom : " << reader.lastname() << " prenom : " << reader.name() << std::endl; 
    return os; 
}