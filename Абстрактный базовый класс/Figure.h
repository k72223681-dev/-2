#pragma once

#include <iostream>
using namespace std;

struct IPrint
{
    virtual void PrintFile() = 0;
    virtual void PrintConsol() = 0;
};


class Figure //абстрактный класс - ЗАГОТОВКА для потомков!!!
{
protected:

    double m_value1;
    double m_value2;

public:

    void SetDimension(const double value1);
    void SetDimension(const double value1, const double value2);

    virtual void ShowArea() const = 0;
};