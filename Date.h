#include <iostream>
#include <cctype>
#include <string>
#include <vector>
enum class Month{
    jan=1,feb,mar,apr,may,jun,jul,aug,sep,oct,nov,dec
};

class Date{
    int y; // year
    Month m; // month in year
    int d; // day of month
    public:
    void add_day(int n);
    Date();
    Date(Month mm, int dd, int yy);
    int month() const;
    int day() const;
    int year() const;
};
bool is_date(Month mm, int dd, int yy);

const Date& default_date();

