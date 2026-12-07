#include "Book.h"

Book::Book(const std::string &title, const Author &author, const std::string &language, const std::string &type, const Date& date_publication, int isbn)
:title_(title), author_(author), language_(language), type_(type), date_publication_(date_publication), isbn_(isbn), list_id_({})
{
}

std::string Book::title() const
{
    return title_;
}

Author Book::author() const
{
    return author_;
}

std::string Book::language() const
{
    return language_;
}

std::string Book::type() const
{
    return type_;
}

Date Book::publicationDate() const
{
    return date_publication_;
}

int Book::isbn() const
{
    return isbn_;
}

std::vector<std::string> Book::list_id() const
{
    return list_id_;
}

std::ostream &operator<<(std::ostream &os, const Book &book)
{
    os << "titre : " << book.title_ << " auteur : " << book.author_ << " langue : " << book.language_ << " type : " << book.type_
    << " date de publication : " << book.publicationDate().day() << "/" << book.publicationDate().month() << "/" << book.publicationDate().year() 
    << " isbn " << book.isbn_ << std::endl;
    return os;
}
