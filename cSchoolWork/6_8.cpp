#include<iostream>
using namespace std;
int main()
{
    char str[100],*p;
    p = str;
    cout << "enter a sentance:";
    cin.getline(str,100);
    int aletters=0,Aletters = 0, space = 0, number = 0, other = 0;
    while (*p != '\0')
    {
        if (*p>='a' && *p<= 'z'){++Aletters;++p;}
        else if (*p >= 'A' && *p <= 'Z')
            {++aletters;
                ++p;}
            else if (*p == ' ')
                {
                    ++space;
                    ++p;
                }
        else if (*p >= '0' && *p <= '9'){++ number;++p;}
        else ++other;
    }
    cout << aletters << endl;
    cout << Aletters << endl;
    cout << space << endl;
    cout << number << endl;
    cout << other << endl;
    return 0;
}