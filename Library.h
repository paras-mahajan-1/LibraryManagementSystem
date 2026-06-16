#include <string>
#include <vector>
#include <cctype>
#include <iostream>
#include "./Date.h"
#include "./Date.cpp"
class FEES_DUES{}; 

struct Transaction{
    Book b;
    Patron p;
    Date d;
    Transaction(Book bb, Patron pp, Date dd):b(bb), p(pp), d(dd){}
};


class Library{
    std::vector<Book> Books;
    std::vector<Patron> Patrons;
    std::vector<Transaction> Transactions;
    public:
    void addBook(const Book& b); // adding books in the library
    void addPatron(const Patron& p); // adding patrons in the library
    void showBooks(); // show books
    void showPatrons(); // show patrons
    void showTransactions(); // show transactions
    void checkOutBook(Book& b, Patron& p, Date d); // Book borrowed
    void checkInBook(Book& b, Patron& p, Date d); // Book now avaliable
    void feePendingHistory(); // How many patrons fee is still pending
};


bool checkBookPresence(std::vector<Book>& Books, Book b);
bool checkPatronPresence(std::vector<Patron>& Patrons, Patron p);
