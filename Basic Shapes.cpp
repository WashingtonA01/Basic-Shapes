#include <iostream>
#include <string>
#include <vector>
#include <cmath>

using namespace std;

const double PI = 3.141592653589793;  // Manual PI constant

// Abstract Base Class
class BasicShape {
private:
    double area;
    string name;

public:
    virtual void calcArea() = 0; // Pure virtual

    void setArea(double a) { area = a; }
    double getArea() const { return area; }

    void setName(const string& n) { name = n; }
    string getName() const { return name; }

    virtual ~BasicShape() {}
};

// Circle Class
class Circle : public BasicShape {
private:
    double xCenter, yCenter, radius;

public:
    Circle(double x, double y, double r, string n = "Circle")
        : xCenter(x), yCenter(y), radius(r) {
        setName(n);
        calcArea();
    }

    void calcArea() override {
        double a = PI * radius * radius;  // Using our own PI
        setArea(a);
    }

    double getXCenter() const { return xCenter; }
    double getYCenter() const { return yCenter; }
    double getRadius() const { return radius; }
};

// Rectangle Class
class Rectangle : public BasicShape {
private:
    double length, width;

public:
    Rectangle(double l, double w, string n = "Rectangle")
        : length(l), width(w) {
        setName(n);
        calcArea();
    }

    void calcArea() override {
        double a = length * width;
        setArea(a);
    }

    double getLength() const { return length; }
    double getWidth() const { return width; }
};

// Square Class
class Square : public Rectangle {
private:
    double side;

public:
    Square(double s, string n = "Square")
        : Rectangle(s, s, n), side(s) {
        setName(n);
    }

    double getSide() const { return side; }
};

// Main Test Program
int main() {
    vector<BasicShape*> shapes;

    shapes.push_back(new Rectangle(4.0, 6.0, "Wide Rectangle"));
    shapes.push_back(new Rectangle(3.5, 2.0, "Tall Rectangle"));
    shapes.push_back(new Circle(0.0, 0.0, 5.0, "Big Circle"));
    shapes.push_back(new Circle(2.0, 3.0, 2.5, "Small Circle"));
    shapes.push_back(new Square(4.0, "Perfect Square"));

    cout << "\nShape Summary:\n";
    for (BasicShape* shape : shapes) {
        cout << shape->getName() << " - Area: " << shape->getArea() << endl;
        delete shape;
    }

    return 0;
}