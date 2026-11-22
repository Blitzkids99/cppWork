#include<iostream>
#include<string>
using namespace std;
struct CandyBar
{
    string name;
    float weight;
    int k;
};
int main()
{
    CandyBar snack =
        {
            "Mocha Munch",
            2.3,
            350,
        };
    cout << snack.name << endl;
    cout << snack.weight<< endl;
    cout << snack.k << endl;
    return 0;
}