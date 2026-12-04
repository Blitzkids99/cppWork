#include<iostream>
using namespace std;
int main()
{
    char str[100];
    const char *p = str;
    cout << "enter a sentence:";
    cin.getline(str,100);
    int aletters=0,Aletters = 0, space = 0, number = 0, other = 0;
    while (*p != '\0')
    {
        if (*p>='a' && *p<= 'z'){++aletters;++p;}
        else if (*p >= 'A' && *p <= 'Z'){++Aletters;++p;}
        else if (*p == ' '){++space;++p;}
        else if (*p >= '0' && *p <= '9'){++ number;++p;}
        else {++other;++p;}
    }
    cout << "小写字母: " << aletters << endl;
    cout << "大写字母: " << Aletters << endl;
    cout << "空格: " << space << endl;
    cout << "数字: " << number << endl;
    cout << "其他: " << other << endl;
    return 0;
}