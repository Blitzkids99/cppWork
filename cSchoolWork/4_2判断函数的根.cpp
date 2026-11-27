#include <iostream>
#include <cmath>
using namespace std;
void greater_than_zero(double a, double b, double disc)
{
    double x1 = (-b + sqrt(disc)) / (2 * a);
    double x2 = (-b - sqrt(disc)) / (2 * a);
    cout << "有两个不相等的实根：" << endl;
    cout << "x1 = " << x1 << endl;
    cout << "x2 = " << x2 << endl;
}
void equal_to_zero(double a, double b)
{
    double x = -b / (2 * a);
    cout << "有两个相等的实根：" << endl;
    cout << "x1 = x2 = " << x << endl;
}
void less_than_zero()
{
    cout << "无实根" << endl;
}
int main()
{
    double a, b, c, disc;

    cout << "请输入 a, b, c:";
    cin >> a >> b >> c;
    disc = b * b - 4 * a * c;
    if (a == 0)
    {
        if (b == 0)
            cout << "a 与 b 同时为 0,不是方程。" << endl;
        else
            cout << "a = 0,为一次方程,x = " << -c / b << endl;
        return 0;
    }
    if (disc > 0)
        greater_than_zero(a, b, disc);
    else if (disc == 0)
        equal_to_zero(a, b);
    else
        less_than_zero();

    return 0;
}
