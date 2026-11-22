#include <iostream>
#include <string>
using namespace std;

struct Pizza
{
    string company;
    double diameter;
    double weight;
};

int main()
{
    Pizza *ps = new Pizza; 

    cout << "Enter the diameter of the pizza (in cm): ";
    cin >> ps->diameter; 
    cin.get();

    cout << "Enter the name of the pizza company: ";
    getline(cin, ps->company); 

    cout << "Enter the weight of the pizza (in g): ";
    cin >> ps->weight;

    cout << "\n--- Pizza information ---\n";
    cout << "Company:  " << ps->company << endl;
    cout << "Diameter: " << ps->diameter << " cm" << endl;
    cout << "Weight:   " << ps->weight << " g" << endl;

    delete ps; 
    return 0;
}
