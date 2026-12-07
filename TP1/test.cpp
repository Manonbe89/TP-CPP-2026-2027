#include "Library.h"

int main() {
    //Initialisation de la librairie
    Library my_library("truc");
    Date date1(10, 11, 1991);
    Date date2(27, 5, 1990);
    Date date3(19, 1, 1982);
    Date date4(10, 8, 1962);
    Date date5(14, 8, 1963);
    Author author1("1", "Messenger", "Shannon", date1);
    Author author2("2", "Colfer", "Chris", date2);
    Author author3("3", "Kennedy", "Elle", date3);
    Author author4("4", "Collins", "Suzanne", date4);
    Author author5("5", "Arleston", "Christophe", date5);
    Book book1("Gardiens des cites perdues 1", author1, "Francais", "Fantasy", Date(16, 2, 2014), 2266270664);
    Book book2("Gardiens des cites perdues 2", author1, "Francais", "Fantasy", Date(15, 1, 2015), 2266270230);
    Book book3("Le pays des contes", author2, "Francais", "Fantasy", Date(17, 10, 2013), 2749919762);
    Book book4("The Deal", author3, "Francais", "Romance", Date(14, 11, 2023), 349440840);
    Book book5("Hunger Games", author4, "Francais", "SF", Date(4, 6, 2015), 2266260774);
    Book book6("Le grimoire d'Elfie", author5, "Francais", "Aventure", Date(3, 2, 2021), 2490735101);
    Reader reader1("Frangipane/Belle", "Bettstatter", "Manon");
    Reader reader2("Sister1", "Bettstatter", "Laura");
    Reader reader3("Sister2", "Bettstatter", "Sarah");

    //Fonctions
    my_library.addAuthorList(author1);
    my_library.addAuthorList(author2);
    my_library.addAuthorList(author3);
    my_library.addAuthorList(author4);
    my_library.addAuthorList(author5);
    my_library.addBookList(book1);
    my_library.addBookList(book2);
    my_library.addBookList(book3);
    my_library.addBookList(book4);
    my_library.addBookList(book5);
    my_library.addReaderList(reader1);
    my_library.addReaderList(reader2);
    my_library.addReaderList(reader3);

    my_library.loanBook(book1, date1, reader1);
    my_library.loanBook(book4, date2, reader1);
    my_library.searchBookAuthor(author1);
    my_library.calculate();
    my_library.searchBookReader(reader1);
    my_library.returnBook(book4, reader1);
    my_library.searchBookReader(reader1);
    my_library.setClassement();

}