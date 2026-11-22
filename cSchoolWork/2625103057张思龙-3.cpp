#include <iostream>
#include <string>
using namespace std;
int main()
{
    int n;
    string str[100], temp;
    cout << "输入字符串个数:";
    cin >> n;
    cout << "输入对应数量的字符:" << endl;
    for (int i = 0; i < n; i++)
        cin >> str[i];

    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (str[j] > str[j + 1])
            {
                temp = str[j];
                str[j] = str[j + 1];
                str[j + 1] = temp;
            }
    cout << "排序后的字符串为:\n";
    for (int i = 0; i < n; i++)
        cout << str[i] << endl;
    return 0;
}
