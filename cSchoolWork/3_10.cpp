#include<iostream>
using namespace std;
int main()
{
    int x,y;
    cin >> x;
    if(x<1)
       { y = x;
    cout << "y=" << y << endl;}
    else if(1<=x&&x<10)
        {
            y = 2*x - 1;
            cout << "y=" << y << endl;}

    else if (x >= 10)
    {
        y = 3*x - 11;
        cout << "y=" << y << endl;
    }
    return 0;
}