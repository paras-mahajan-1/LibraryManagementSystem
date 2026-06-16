
Date::Date():
        m(Month::jun),
        d(default_date().day()),
        y(default_date().year())
{

}


Date::Date(Month mm, int dd, int yy):m(mm), d(dd), y(yy){

        if (!is_date(mm, dd, yy)) throw Invalid{};

}


int Date::month() const {return static_cast<int>(m);}
int Date::day() const {return d;}
int Date::year() const {return y;}

void Date::add_day(int n){
    d+=n;
    return;
}





bool is_date(Month mm, int dd, int yy){
    if (dd<1||dd>31)return false;
    if (yy<1800||yy>2100)return false;
   // if (mm<1||mm>12)return false;
    switch (mm){
            case Month::jan: case Month::feb: case Month::mar: case Month::apr: case Month::jun: case Month::jul: case Month::aug: case Month::sep: case Month::oct: case Month::nov: case Month::dec : {break;}
                                                                                        default: {return false;}
    }
    return true;
}




const Date& default_date(){
    static Date dd {Month::jun,25,1978};
    return dd;
}

std::ostream& operator<<(std::ostream& os, Date dd){
    return os << '(' << dd.month() << ',' << dd.day() << ',' << dd.year() <<")\n";
}


