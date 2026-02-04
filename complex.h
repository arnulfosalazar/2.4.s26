#include <iostream>
using namespace std;

class Complex {
public:
    Complex(float r = 0.0, float i = 0.0);
    void print();
    Complex add(Complex c);

private:
    float real, img;
};
