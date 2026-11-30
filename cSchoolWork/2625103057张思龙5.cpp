#include <iostream>
using namespace std;
struct Date
{
    int year;
    int month;
    int day;
};
int main()
{
    Date d;
    int mdays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int days = 0;
    cout << "输入年 月 日：";
    cin >> d.year >> d.month >> d.day;
    for (int i = 0; i < d.month - 1; i++)
        days = days+mdays[i];
    days =days+ d.day;
    bool n = (d.year % 4 == 0 && d.year % 100 != 0) || (d.year % 400 == 0);
    if (n && d.month > 2)
        days++;
    cout << "你输入的日期是这一年的第 " << days << " 天" << endl;
    return 0;
}
