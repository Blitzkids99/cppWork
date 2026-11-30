#include<iostream>
using namespace std;
int main()
{
    int i=3;
    char ch[i][80];
    int Aletters = 0, aletters = 0, space = 0, number = 0, other = 0;
    cout << "输入文章内容" << endl;
    for (i = 0; i < 3; ++i)
        cin.getline(ch[i], 80);
    for (i = 0; i < 3; ++i)
    {
        for (int j = 0; ch[i][j] != '\0'; ++j)
        {
            if (ch[i][j] >= 'a' && ch[i][j] <= 'z')
                ++aletters;
            else if (ch[i][j] >= 'A' && ch[i][j] <= 'Z')
                ++Aletters;
            else if (ch[i][j] == ' ')
                ++space;
            else if (ch[i][j] >= '0' && ch[i][j] <= '9')
                ++number;
            else
                ++other;
        }
    }
    cout << "小写字母: " << aletters << endl;
    cout << "大写字母: " << Aletters << endl;
    cout << "空格: " << space << endl;
    cout << "数字: " << number << endl;
    cout << "其他: " << other << endl;
    return 0;
}
