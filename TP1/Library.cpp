#include "Library.h"

Library::Library(const std::string& name)
:name_(name)
{
}

void Library::addAuthorList(Author& author)
{
    author_list_.push_back(author);
}

void Library::addBookList(Book& book)
{
    book_list_.push_back(book);
}

void Library::addReaderList(Reader& reader)
{
    reader_list_.push_back(reader);
}

bool Library::isBookFree(Book& book)
{
    bool state = 0;
    for (int i = 0; i < book_list_.size(); i++){
        if (book.isbn() == book_list_[i].isbn()){
            state = 1;
        }
    }
    return state;
}

void Library::loanBook(Book& book, Date& date, Reader& reader)
{
    if (isBookFree(book) == 1){
        Loan loan(date, book.isbn(), reader.id());
        loan_list_.push_back(loan);
    }
}

void Library::returnBook(Book& book, Reader& reader)
{
    for(int i = 0; i < loan_list_.size(); i++){
        if(book.isbn() == loan_list_[i].isbn() && loan_list_[i].id() == reader.id()){
            loan_list_.erase(loan_list_.begin() + i);
        }
    }
}