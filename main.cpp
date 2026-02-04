#include "complex.h"

int main()
{
    Complex c1(10, -7), c2(5, 3);

    cout << "First complex number" << endl;
    c1.print();

    cout << "Second complex number" << endl;
    c2.print();

    //Complex c = c1.add(c1, c2);
    Complex c = c1.add(c2);
    cout << "Sum:" << endl;
    c.print();
}