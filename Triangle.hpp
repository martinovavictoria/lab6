#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "Shape.h"
#include <cmath>

class Triangle : public Shape
{
private:
    double sideA;
    double sideB;
    double sideC;

public:
    Triangle(double a, double b, double c) : sideA(a), sideB(b), sideC(c) {}

    double area() const override {
        double p = perimeter() / 2;
        return sqrt(p * (p - sideA) * (p - sideB) * (p - sideC));
    }

    double perimeter() const override {
        return sideA + sideB + sideC;
    }

    QString name() const override {
        return "Треугольник";
    }

    bool isValid() const {
        return (sideA + sideB > sideC) &&
               (sideA + sideC > sideB) &&
               (sideB + sideC > sideA);
    }

    double getSideA() const { return sideA; }
    double getSideB() const { return sideB; }
    double getSideC() const { return sideC; }
};

#endif // TRIANGLE_H
