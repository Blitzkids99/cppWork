#include<iostream>
using namespace std;
int strlenth(char *p)
{
    int count=0;
    while (*p!='\0')
       {
           ++count;
           ++p;
       } 
    return count;
}
int main()
{
    cout << "enter a string:";
    char str[100];
    cin.getline(str, 100);
    cout << "the length is:" << strlenth(str) << endl;
    return 0;
}