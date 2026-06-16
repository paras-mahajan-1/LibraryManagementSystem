
std::string Book::isbn()const{return ISBN;} // return ISBN number
std::string Book:: title()const{return Title;} // return Title of the book
std::string Book::author()const{return Author;} // return Author of the book
std::string Book::checked()const{return (Checked)?"true": "false";}
void Book::check_in(){Checked=false;} // Book avaliable in the library
void Book::check_out(){Checked=true;} // Book not available in the library
std::string Book::copyrightdate()const{return CopyrightDate;}

std::ostream& operator<<(std::ostream& os, const Book& b){
    return os << "The ISBN number is "<< b.isbn() << '\n'
            << "The name of the author is " << b.author() << '\n'
            << "The title of the book is " << b.title() << '\n'
            << "The copyright date is " << b.copyrightdate() << '\n'
            << "The checked out status is " << b.checked() << '\n'
            << "The genre of the book is " << b.genre() << '\n';
}

std::string Book::genre()const{ // printing genre of the book
    switch (g) {
            case (Genre::fiction): {return "fiction";break;}
            case (Genre::nonfiction): {return "nonfiction";break;}
            case (Genre::periodical): {return "periodical";break;}
            case (Genre::biography): {return "biography";break;}
            case (Genre::children): {return "children"; break;}
            default :{return "";}
    }
    return "";
}

bool isValidIsbn(std::string str){
    int start=0;
    int end=0;
    for (int i=0; i<str.size(); ++i){
        if (str[i]=='-'){
            end = i;
            for (int j=start; j<end; ++j){
                if (!std::isdigit(str[j])) {return false;}


            }
            start = i+1;
        }
    }
    if (!std::isalnum(str.back())){return false;}
    return true;
}

bool isValidAuthor(std::string str){
    for (int i=0; i<str.size(); ++i){
        if (std::isdigit(str[i])) return false;
    }
    return true;
}

bool operator==(const Book& b1, const Book& b2){
    return (b1.isbn()==b2.isbn());
}



