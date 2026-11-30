#include<iostream>
using namespace std;
int main()
{
    int n, m;
    cout << "请输入字符串的长度n,且同时输入希望断开的位置m:";
    cin >> n >> m;
    if (m <= 0 || m > n)
    {
        cout << "m输入错误,大于n" << endl;
        return -1;
    }
    char c[n],a[n-m+1];
    cout << "输入字符串:";
    cin.get();
    cin.getline(c, n+1);
    char *ps = &c[m - 1];
    a[n - m-1] = *ps;
    cout << "新的字符串是：" << ps << endl;
    return 0;
}