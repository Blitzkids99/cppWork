#include <iostream>
#include <string>
using namespace std;
void sortStr(string *p[], int n)
{
    string *temp;
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (*p[j] > *p[j + 1])
            {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
}
int main()
{
    string a, b, c;
    getline(cin, a);
    getline(cin, b);
    getline(cin, c);

    string *p[3] = {&a, &b, &c};
    sortStr(p, 3);

    for (int i = 0; i < 3; i++)
        cout << *p[i] << endl;

    return 0;
}
