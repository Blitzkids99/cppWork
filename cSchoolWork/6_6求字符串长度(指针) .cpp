#include<iostream>
using namespace std;
int strlenth(char *p[])
{
    int count=0;
    while (p!='\0')
        ++count;
        ++p;
    return count;
}
int main()
{
    cout << "enter a string:";
    char *p[100];
    cin.getline(*p, 100);
    cout << "the length is:" << strlenth(char *p[100]) << endl;
    return 0;
}