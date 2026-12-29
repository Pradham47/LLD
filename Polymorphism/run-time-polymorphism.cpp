#include <bits/stdc++.h>
using namespace std;
class Shape
{
public:
    virtual void draw()
    {
        cout << "Generic Drawing" << endl;
    }
};

class Circle : public Shape
{
public:
    void draw() override // override keyword here doesn't do anything, but a good practice
    {
        cout << "Circle Drawing" << endl;
    }
};

class Rectangle : public Shape
{
public:
    void draw()
    {
        cout << "Rectangle Drawing" << endl;
    }
};
class Triangle : public Shape
{
public:
    void draw()
    {
        cout << "Triangle Drawing" << endl;
    }
};

void ShapeDrawing(Shape *s)
{
    s->draw(); // draw is polymorphic
}

int main()
{
    //    Triangle *t = new Triangle();
    //    ShapeDrawing(t);

    Shape *s = new Shape();
    s->draw();
    // upcasting : Child class object, Parent pointer
    Shape *s3 = new Circle();
    s->draw();

    Circle *c = new Circle();
    c->draw();
    // Downcasting : Parent object, child class
    Shape *s2 = new Shape();
    Circle *c2 = (Circle *)s2;

    return 0;
}