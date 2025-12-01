#pragma once

#include "Figure.h"

class Rectangle :
    public Figure
{
public:

    void ShowArea() const;

    virtual ~Rectangle()
    {
        cout << "Hello from Rectangle" << endl;
    }
    void Rectangle::PrintFile()
    {
        cout << " Rectangle PrintFile()";
    }
    void  Rectangle::PrintConsol()
    {
        cout << " Rectangle PrintConsol()";
    }
};