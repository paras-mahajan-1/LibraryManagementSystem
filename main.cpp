#include "./Book.h"
#include "./Patron.h"
#include "./Library.h"


#include "./Book.cpp"
#include "./Patron.cpp"
#include "./Library.cpp"



int main()
try {
        Book alpha {"123-123-12-J", "Paras Mahajan", "Hello", "06-05-2025", Genre::fiction,0};
        Book beta {"123-123-12-J", "Lucky Mahajan", "World", "06-05-2026", Genre::periodical,0};
        Patron paras {"Paras Mahajan", 12342424, 0};
        Patron angel {"Angel", 123434, 10};
        Library lib;
        lib.addBook(alpha);
        lib.addBook(beta);
        lib.addPatron(paras);
        lib.showBooks();
        lib.showPatrons();
        Book hello{"123-2-2-J", "Xyz", "NO", "06-12-2000", Genre::nonfiction,0};
        lib.addPatron(angel);
        //lib.checkOutBook(alpha, angel, Date {Month::jan, 10, 2026});
        lib.showTransactions();
        lib.feePendingHistory();
}
catch (Invalid&){
    std::cout << "Invalid\n";
}
catch (FEES_DUES&){
    std::cout << "Fees due pending\n";
}
catch (...){
   std::cout << "Invalid error\n";
}

