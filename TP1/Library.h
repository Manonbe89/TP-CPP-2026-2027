#ifndef LIBRARY_H
#define LIBRARY_H
#include "Book.h"
#include "Reader.h"
#include "Loan.h"
#include "Author.h"


class Library {

    private : 
    std::vector<Author> author_list_;
    std::vector<Book> book_list_;
    std::vector<Reader> reader_list_;
    std::vector<Loan> loan_list_;
    std::string name_;

    public :
    Library(const std::string& name);
    void addAuthorList(Author& author);
    void addBookList(Book& book);
    void addReaderList(Reader& reader);
    bool isBookFree(Book& book);
    void loanBook(Book& book, Date& date, Reader& reader);
    void returnBook(Book& book, Reader& reader);
    void searchBookAuthor(Author& author);
    void calculate();
    void searchBookReader(Reader& reader);
    void setClassement();
};

#endif