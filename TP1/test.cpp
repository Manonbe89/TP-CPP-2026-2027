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
    Book book1("Gardiens des cites perdues", author1, "Francais", "Fantasy", Date(16, 2, 2017), 2266270664);
    Book book2("Le pays des contes", author2, "Francais", "Fantasy", Date(17, 10, 2013), 2749919762);
    Book book3("The Deal", author3, "Francais", "Romance", Date(14, 11, 2023), 349440840);
    Book book4("Hunger Games", author4, "Francais", "SF", Date(4, 6, 2015), 2266260774);
    Book book5("Le grimoire d'Elfie", author5, "Francais", "Aventure", Date(3, 2, 2021), 2490735101);
    Reader reader1("Frangipane/Belle", "Bettstatter", "Manon");
    Reader reader2("Sister", "Bettstatter", "Laura");
    Reader reader3("Sister", "Bettstatter", "Sarah");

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
    std::cout << reader1;
    std::cout << author1;
    std::cout << book1;
}