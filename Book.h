#include <string>
#include <cctype>
#include <vector>
class Invalid{};

enum class Genre{ // defining genres for the book
    fiction, nonfiction, periodical, biography, children
};
bool isValidIsbn(std::string str); // validating isbn for the book
bool isValidAuthor(std::string str); // validating author for the book


class Book{
    std::string ISBN;
    std::string Title;
    std::string Author;
    std::string CopyrightDate;
    Genre g;
    bool Checked;  // If this book is available or not
    public:
    Book(std::string isbn, std::string author, std::string title,
        std::string copyrightdate, Genre gg, bool cc):
                ISBN(isbn),
                Title(title),
                Author(author),
                CopyrightDate(copyrightdate),
                g(gg), Checked(cc){
		if (!isValidIsbn(ISBN)) throw Invalid{}; // validating isbn

		}

    std::string isbn()const; // return ISBN number
    std::string title()const; // return Title of the book
    std::string author()const; // return Author of the book
    std::string checked()const;
    std::string genre()const;
    void check_in(); // Book avaliable in the library
    void check_out(); // Book not available in the library
    std::string copyrightdate()const;
};

