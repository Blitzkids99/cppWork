#include<iostream>
#include<string>
using namespace std;
struct Person
{   
    string first_name;
    string last_name;
    char grade;
    int age;
};
int main()
{
    Person p;
    cout << "what is your first name?";
    getline(cin, p.first_name);
    cout << "What is your last name?";
    getline(cin, p.last_name);
    cout << "waht letter grade do you deserve?";
    cin >> p.grade;
    cout << "what is your age?";
    cin >> p.age;
    cout << "Name:" << p.last_name << "," << p.first_name << endl;
    cout << "Grade:" << char(int((p.grade) + 1)) << endl;
    cout << "Age:" << p.age << endl;
    return 0;
}