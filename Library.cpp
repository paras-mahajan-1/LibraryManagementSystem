void Library::feePendingHistory(){
    std::cout << "These patrons fee are not clear\n";
    for (int i=0; i<Patrons.size(); ++i){
        if (Patrons[i].checkfee()){std::cout << Patrons[i].username() << '\n';}
    }
}

bool checkBookPresence(std::vector<Book>& Books, Book b){ // helper function to check
                                                          // if book present in the library
                                                          // or not
    for (int i=0; i<Books.size(); ++i){
        if (Books[i]==b){return true;}
    }
    return false;
}

bool checkPatronPresence(std::vector<Patron>& Patrons, Patron p){ // helper function to
                                                                  // check if patron
                                                                  // registered with lib
                                                                  // or not
    for (int i=0; i<Patrons.size(); ++i){
        if (Patrons[i]==p){return true;}
    }
    return false;
}
void Library::showTransactions(){      // Showing the total transactions done by library
        int n=1;
    for (int i=0; i<Transactions.size(); ++i){
        std::cout <<"Transaction " << n<< '\n'<<
                Transactions[i].b <<
                Transactions[i].p <<
                Transactions[i].d << '\n'
                << "--------------------------------------\n";
        ++n;
    }
}

void Library::checkOutBook(Book& b, Patron& p, Date dd){//Book borrowed status
     if (!((checkPatronPresence(Patrons, p))&&(checkBookPresence(Books, b)))) throw Invalid {};
     if (p.checkfee()) throw FEES_DUES{};
     b.check_out();
     Transaction t{b, p, dd};
     Transactions.push_back(t);
     return;
}

void Library::checkInBook(Book& b, Patron& p, Date dd){ // Book received status
         if (!((checkPatronPresence(Patrons, p))&&(checkBookPresence(Books, b)))) throw Invalid {};
     if (p.checkfee()) throw FEES_DUES{};
     b.check_in();
     Transaction t{b, p, dd};
     return;

}

void Library::addBook(const Book& b){ // add book into the library
    Books.push_back(b);
    return;
}
void Library::addPatron(const Patron& p){ // add patron into the library
    Patrons.push_back(p);
}
void Library::showBooks(){ // Show the books in the system
   for (int i=0; i<Books.size(); ++i){
       std::cout << Books[i];
       std::cout << "------------------------------------------\n";
   } return;
}

void Library::showPatrons(){ // show patrons
   for (int i=0; i<Patrons.size(); ++i){
       std::cout << Patrons[i];
       std::cout << "-------------------------------------------\n";
   } return;
}

bool operator==(Book& b1, Book& b2){ // equality of books is checked by isbn
    return b1.isbn()==b2.isbn();
}

  
