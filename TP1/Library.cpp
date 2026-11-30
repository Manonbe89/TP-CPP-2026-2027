#include "Library.h"

Library::Library(Book &book, Reader &reader, Loan &loan)
:book_(book), reader_(reader), loan_(loan)
{
}

Book Library::book() const
{
    return book_;
}

Reader Library::reader() const
{
    return reader_;
}

Loan Library::loan() const
{
    return loan_;
}

void Library::setAuthorList(Author& author)
{
    author_list_.push_back(author);
}

void Library::setBookList(Book& book)
{
    book_list_.push_back(book);
}

void Library::setReaderList(Reader& reader)
{
    reader_list_.push_back(reader);
}

bool Library::isBookFree(Book book)
{
    bool state = 0;
    for (int i = 0; i < book_list_.size(); i++){
        if (book.isbn() == book_list_[i].isbn()){
            state = 1;
        }
    }
    return state;
}

void Library::loanBook(Book book, Date date, Reader reader)
{
    if (isBookFree(book) == 1){
        Loan loan(date, book.isbn(), reader.id());
        loan_list_.push_back(loan);
    }
}