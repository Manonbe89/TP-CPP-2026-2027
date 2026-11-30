#ifndef LIBRARY_H
#define LIBRARY_H
#include "Book.h"
#include "Reader.h"
#include "Loan.h"


class Library {

    private : 
    std::vector<Author> author_list_;
    std::vector<Book> book_list_;
    std::vector<Reader> reader_list_;
    std::vector<Loan> loan_list_;

    public :
    Library(std::vector<Author> author_list, std::vector<Book> book_list, std::vector<Reader> reader_list);
    Book book() const;
    Reader reader() const;
    Loan loan() const;
    void setAuthorList(Author& author);
    void setBookList(Book& book);
    void setReaderList(Reader& reader);
    bool isBookFree(Book book);
    void loanBook(Book book, Date date, Reader reader);
    void returnBook(Book book, Reader reader);
};

#endif