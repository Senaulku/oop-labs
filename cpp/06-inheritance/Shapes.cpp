#include "Shapes.h"
#include <cmath>

Shape::Shape(string n)
{ 
    name = n;
}

string Shape::getName()
{ 
    return name; 
}

void Shape::setName(string n)
{ 
    name = n; 
}

TwoDShape::TwoDShape(string n) : Shape(n)
{
}

ThreeDShape::ThreeDShape(string n) : Shape(n)
{
}

RightTriangle::RightTriangle(double b, double h) : TwoDShape("Right Triangle")
{
    base = b;
    height = h;
}

double RightTriangle::getBase()
{ 
    return base; 
}

void RightTriangle::setBase(double b)
{ 
    base = b; 
}

double RightTriangle::getHeight()
{ 
    return height;
}

void RightTriangle::setHeight(double h)
{ 
    height = h; 
}

double RightTriangle::area()
{
    return (base*height) / 2.0; 
}

double RightTriangle::perimeter()
{
    double hipotenus = sqrt((base*base) + (height*height));
    return base + height + hipotenus;
}

Square::Square(double s) : TwoDShape("Square")
{
    side = s;
}

double Square::getSide()
{
     return side; 
}

void Square::setSide(double s)
{ 
    side = s; 
}

double Square::area()
{
    return side*side;
}

double Square::perimeter()
{
    return 4.0*side;
}

Cube::Cube(double e) : ThreeDShape("Cube")
{
    edge = e;
}

double Cube::getEdge()
{ 
    return edge; 
}

void Cube::setEdge(double e)
{ 
    edge = e; 
}

double Cube::volume()
{
    return edge* edge* edge;
}

double Cube::surfaceArea()
{
    return 6.0* (edge*edge);
}

RectangularPrism::RectangularPrism(double w, double h, double d) : ThreeDShape("Rectangular Prism")
{
    width = w;
    height = h;
    depth = d;
}

double RectangularPrism::getWidth()
{ 
    return width; 
}

void RectangularPrism::setWidth(double w)
{ 
    width = w; 
}

double RectangularPrism::getHeight()
{ 
    return height; 
}

void RectangularPrism::setHeight(double h)
{ 
    height = h; 
}

double RectangularPrism::getDepth()
{ 
    return depth; 
}

void RectangularPrism::setDepth(double d)
{ 
    depth = d; 
}

double RectangularPrism::volume()
{
    return width*height*depth;
}

double RectangularPrism::surfaceArea()
{
    double area1= width*height;
    double area2= width*depth;
    double area3= height*depth;
    return 2.0*(area1+ area2+ area3);
}