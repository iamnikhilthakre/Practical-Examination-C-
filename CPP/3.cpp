#include <iostream>
using namespace std;

class Shape
{
private:
    string color;
    double area;

public:
    void setColor(string c)
    {
        color = c;
    }
    string getColor()
    {
        return color;
    }

    void setArea(double a)
    {
        area = a;
    }
    double getArea()
    {
        return area;
    }
};

class Circle : public Shape
{
public:
    double radius;

    void input()
    {
        string c;
        cout << "Enter color: ";
        cin >> c;
        setColor(c);

        cout << "Enter radius: ";
        cin >> radius;
    }

    void calculateArea()
    {
        setArea(3.14159 * radius * radius);
    }

    void output()
    {
        cout << "\nCircle Color: " << getColor() << endl;
        cout << "Area: " << getArea() << endl;
    }
};

class Rectangle : public Shape
{
public:
    double length, width;

    void input()
    {
        string c;
        cout << "Enter color: ";
        cin >> c;
        setColor(c);

        cout << "Enter length: ";
        cin >> length;

        cout << "Enter width: ";
        cin >> width;
    }

    void calculateArea()
    {
        setArea(length * width);
    }

    void output()
    {
        cout << "\nRectangle Color: " << getColor() << endl;
        cout << "Area: " << getArea() << endl;
    }
};

int main()
{
    Circle c;
    cout << "**********" << endl;
    cout << " CIRCLE   " << endl;
    cout <<"**********"<< endl;
    c.input();
    c.calculateArea();
    c.output();

    cout << "##############" << endl;
    cout << "   Rectangle   " << endl;
    cout << "##############" << endl;
    Rectangle r;
    r.input();
    r.calculateArea();
    r.output();
    return 0;
}
