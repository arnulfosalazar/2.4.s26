#include "complex.h"

Complex::Complex(float r, float i)
{
    real = r;
    img = i;
}

void Complex::print()
{
    cout << "Number: " << real;

    if (img >= 0)
        cout << " + ";
    else
        cout << " ";

    cout << img << "i" << endl;
}

Complex Complex::add(Complex c)
{
    float rRes = real + c.real;
    float iRes = img + c.img;

    Complex cRes(rRes, iRes);

    // Complex cRes(real + c.real, img + c.img);
    return cRes;
}
