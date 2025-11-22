#include <iostream>
using namespace std;

class Laptop
{
private:
    string name;
    int price;
    int processor;

public:
    Laptop()
    {
        name = "";
        price = 0;
        processor = 0;
    }

    Laptop(string Name, int Price, int Processor)
    {
        name = Name;
        price = Price;
        processor = Processor;
    }

    void input()
    {
        cout << "Enter the name of the Laptop: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter the price of the Laptop: ";
        while (!(cin >> price))
        {
            cout << "Invalid input. Please enter a number.";
            cin.clear();
        }
        cout << "Enter the processor of the Laptop: ";
        while (!(cin >> processor))
        {
            cout << "Invalid input. Please enter a number";
            cin.clear();
        }
    }

    void output()
    {
        cout << "***********Laptop Details***********" << endl;
        cout << "Name: " << name << endl;
        cout << "Price: " << price << endl;
        cout << "Processor: " << processor << endl;
    }
};

int main()
{
    Laptop lap;
    lap.input();
    lap.output();
    return 0;
}
