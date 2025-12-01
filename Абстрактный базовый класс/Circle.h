#pragma once

#include "Figure.h"

class Circle :
    public Figure
{
public:

    void ShowArea() const;

    void PrintFile();

    void PrintConsol();

    virtual ~Circle()
    {
        cout << "Hello from Circle" << endl;
    }
    void Circle::PrintFile()
    {
        cout << "Circle PrintFile()";
    }
    void Circle::PrintConsol()
    {
        cout << "Circle PrintConsol()";
    }
};