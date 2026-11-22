#include<iostream>
using namespace std;
struct file
{
    char first_name[20];
    char last_name[20];
    char grade;
    int age;
};
int main()
{
    file first_name, last_name, grade, age;
    cout << "what is your first name?";
    cin >> file.first_name;
    cout << "What is your last name?";
    cin >> file.last_name;
    cout << "waht letter grade do you deserve?";
    cin >> file.grade;
    cout << "what is your age?";
    cin >> file.age;
    cout << "Name:" << file.last_name << "," << file.first_name << endl;
    cout << "Grade:" << char(int((file.grade) + 1)) << endl;
    cout << "Age:" << file.age;
    return 0;
}