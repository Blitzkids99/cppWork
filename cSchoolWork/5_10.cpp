#include<iostream>
using namespace std;
int main()
{
    char ch[i][80];
    int Aletters = 0, aletters = 0, space = 0, number = 0, other = 0;
    cout << "输入文章内容" << endl;
    for (i = 0; i <= 3;++i)
        cin >> ch[i][80];
    for (i = 0; i <= 3; ++i)
    {
        if (ch[i][80] >= 'a' && ch[i][80] <= 'z')
            ++aletters;
        else if (ch[i][80] >= 'A' && ch[i][80] <= 'Z')
            ++Aletters;
        else if (ch[i][80] == ' ')
            ++space;
        else if (ch[i][80] >= '0' && ch[i][80] <= '9')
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
