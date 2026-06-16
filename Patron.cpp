std::string Patron::username()const{return USERNAME;}
int Patron::cardnumber()const{return CARDNUMBER;}
int Patron::fees()const{return FEES;}

bool Patron::checkfee(){ // If any amount due
    if (FEES==0) return false;
    return true;
}

void Patron::setfee(int i){ // Update the fees due
    FEES = i;
    return;
}
std::ostream& operator<<(std::ostream& os, const Patron& p){
    return os << "The name of the patron is " << p.username() << '\n'
            << "The library card number is " << p.cardnumber() << '\n'
            << "The fees due by patron is " << p.fees() << '\n';
}

bool operator==(Patron& p1, Patron& p2){ // equality of patrins is checked by username
    return p1.username()==p2.username();
}

