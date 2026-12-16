
#include<iostream>
using namespace std;

bool is_valid_date(int d, int m, int y);

int main(void)
{
    int dd, mm, yy;

    do
    {
        cout << "Enter DD - MM - YYYY: ";
        cin >> dd >> mm >> yy;

        if (!is_valid_date(dd, mm, yy))
        {
            cout << "Invalid date! Please enter again." << endl;
        }

    } while (!is_valid_date(dd, mm, yy));

    cout<<dd<<"-"<<mm<<"-"<<yy<<endl;

    return 0;
}

bool is_valid_date(int d, int m, int y)
{
    short int days[] = {31, 28, 31, 30, 31, 30,31, 31, 30, 31, 30, 31};

    if (y <= 0)
        return false;

    if (!(m >= 1 && m <= 12))
        return false;

    if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0))
    {
        days[1] = 29;
    }

    if (!(d >= 1 && d <= days[m - 1]))
        return false;

    return true;
}
