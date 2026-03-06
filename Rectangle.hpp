#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Shape.h"

class Rectangle : public Shape
{
private:
    double width;
    double height;

public:
    Rectangle(double w, double h) : width(w), height(h) {}

    double area() const override {
        return width * height;
    }

    double perimeter() const override {
        return 2 * (width + height);
    }

    QString name() const override {
        return "Прямоугольник";
    }

    double getWidth() const { return width; }
    double getHeight() const { return height; }
};

#endif // RECTANGLE_H
