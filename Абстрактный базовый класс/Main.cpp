#include <iostream>

#include "Circle.h"
#include "Rectangle.h"
#include "Triangle.h"

using namespace std;

class Student::public IPrint
{
    string name;
    int age;
public:
    Student(string n, int a)
    {
        name = n;
        age = a;
    }
    virtual void ::PrintFile()
    {
        cout << "Stident PrintFile()";
    }
    virtual void::PrintConsol()
    {
        cout << "Circle PrintConsol()";
    };

int main()
{
    Figure* figure = nullptr;
    int choice = 0;

    cout << "1. Square circle" << endl;
    cout << "2. Square rectangle" << endl;
    cout << "3. Square triangle" << endl;
    cout << "Make your choice: ";

    cin >> choice;

    switch (choice)
    {
        case 1:
            figure = new Circle;
            figure->SetDimension(10.0);
            break;
        case 2:
            figure = new Rectangle;
            figure->SetDimension(5.5, 10.0);
            break;
        case 3: 
            figure = new Triangle;
            figure->SetDimension(5.5, 10.0);
            break;
    }

    figure->ShowArea();

    delete figure;

    return 0;
}