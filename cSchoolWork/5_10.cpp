#include<iostream>
using namespace std;
int main()
{
    int i=3;
    char ch[i][80];
    int Aletters = 0, aletters = 0, space = 0, number = 0, other = 0;
    cout << "输入文章内容" << endl;
    for (i = 0; i < 3;++i)
        cin >> ch[i][79];
    for (i = 0; i <3; ++i)
    {
        if (ch[i][79]>= 'a' && ch[i][79] <= 'z')
            ++aletters;
        else if (ch[i][79] >= 'A' && ch[i][79] <= 'Z')
            ++Aletters;
        else if (ch[i][79] == ' ')
            ++space;
        else if (ch[i][79] >= '0' && ch[i][79] <= '9')
            ++number;
        else
            ++other;
    }
    cout << "小写字母: " << aletters << endl;
    cout << "大写字母: " << Aletters << endl;
    cout << "空格: " << space << endl;
    cout << "数字: " << number << endl;
    cout << "其他: " << other << endl;
    return 0;
}
