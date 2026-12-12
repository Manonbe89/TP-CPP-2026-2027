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
    bool state = 1;
    for (int i = 0; i < loan_list_.size(); i++){
        if (book.isbn() == loan_list_[i].isbn()){
            state = 0;
        }
    }
    return state;
}

void Library::loanBook(Book& book, Date& date, Reader& reader)
{
    if (isBookFree(book) == 1){
        Loan loan(date, book.isbn(), reader.id());
        loan_list_.push_back(loan);
        reader.addListIsbn(book.isbn());
        std::cout << "Vous empruntez " << book.title() << std::endl;
    }
    else
        std::cout << "Ce livre est deja emprunte" << std::endl;
    
}

void Library::returnBook(Book& book, Reader& reader)
{
    for(int i = 0; i < loan_list_.size(); i++){
        if(book.isbn() == loan_list_[i].isbn() && loan_list_[i].id() == reader.id()){
            loan_list_.erase(loan_list_.begin() + i);
            reader.eraseListIsbn(book.isbn());
            std::cout << "Vous rendez " << book.title() << std::endl;
        }
    }
}

void Library::searchBookAuthor(Author &author)
{
    std::cout << "L'auteur " << author.name() << " a ecrit ces livres : " << std::endl;
    for(int i = 0; i < book_list_.size(); i++){
        if(book_list_[i].author().id() == author.id())
            std::cout << book_list_[i].title() << std::endl;
    }
}

void Library::calculate()
{
    int nb_loan = loan_list_.size();
    int nb_book = book_list_.size();
    float pourcent = nb_loan*100/nb_book;
    std::cout << pourcent << " pourcent de livres sont empruntes" << std::endl;
}

void Library::searchBookReader(Reader& reader)
{
    std::cout << "Ce lecteur a emprunte : " << std::endl;
    for(int i = 0; i < reader.list_isbn().size(); i++){
        for(int j = 0; j < book_list_.size(); j++){
            if(book_list_[j].isbn() == reader.isbn(i))
                std::cout << book_list_[j].title() << std::endl;
        }
    }
}

void Library::setClassement()
{
    int nb = reader_list_[0].list_isbn().size();
    std::string winner_name = reader_list_[0].name();
    for(int i = 1; i < reader_list_.size(); i++){
        if(reader_list_[i].list_isbn().size() > nb){
            nb = reader_list_[i].list_isbn().size();
            winner_name = reader_list_[i].name();

        }
    }
    std::cout << "Celui qui a emprunte le plus de livre est : " << winner_name << std::endl;
}
