#include <iostream>
using namespace std;

int main()
{
    for (int i = 0; i < 5; i++) // 共 5 行
    {
        for (int j = 0; j < 2 * i; j++) // 每行先输出 2*i 个空格
            cout << ' ';
        for (int j = 0; j < 5; j++) // 再输出 5 个星号，每个后跟一空格
            cout << "* ";
        cout << endl;
    }
    return 0;
}
