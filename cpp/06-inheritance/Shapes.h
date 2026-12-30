#ifndef SHAPES_H
#define SHAPES_H
#include <string>
#include <iostream>

using namespace std;

class Shape 
{
    private:
        string name; 

    public:
        Shape(string n);
        string getName();
        void setName(string n);
};

class TwoDShape : public Shape 
{
    public:
        TwoDShape(string n);
        virtual double area() = 0;
        virtual double perimeter() = 0;
};

class ThreeDShape : public Shape 
{
    public:
        ThreeDShape(string n);
        virtual double volume() = 0;
        virtual double surfaceArea() = 0;
};

class RightTriangle : public TwoDShape 
{
    private:
        double base;
        double height;

    public:
        RightTriangle(double b, double h);
        
        double getBase();
        void setBase(double b);
        double getHeight();
        void setHeight(double h);
        double area() override;
        double perimeter() override;
};

class Square : public TwoDShape 
{
    private:
        double side;

    public:
        Square(double s);

        double getSide();
        void setSide(double s);
        double area() override;
        double perimeter() override;
};

class Cube : public ThreeDShape 
{
    private:
        double edge;

    public:
        Cube(double e);

        double getEdge();
        void setEdge(double e);
        double volume() override;
        double surfaceArea() override;
};

class RectangularPrism : public ThreeDShape 
{
    private:
        double width;
        double height;
        double depth;

    public:
        RectangularPrism(double w, double h, double d);

        double getWidth();
        void setWidth(double w);
        double getHeight();
        void setHeight(double h);
        double getDepth();
        void setDepth(double d);
        double volume() override;
        double surfaceArea() override;
};

#endif