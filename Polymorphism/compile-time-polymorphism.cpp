#include <bits/stdc++.h>

using namespace std;

// class Add
// {
// public:
//     // adds two numbers
//     int sum(int x, int y)
//     {
//         cout << "sum of 2 integers : ";
//         return x + y;
//     }

//     // adds three numbers
//     int sum(int x, int y, int z)
//     {
//         cout << "sum of 3 integers : ";
//         return x + y + z;
//     }

//     // double addition
//     double sum(double x, double y)
//     {
//         cout << "sum of 2 doubles : ";
//         return x + y;
//     }
// };

class Complex
{
public:
    int real;
    int imag;

    Complex()
    {
        real = imag = -1;
    }

    Complex(int r, int i)
    {
        this->real = r;
        this->imag = i;
    }

    void print()
    {
        cout << "Real : " << this->real << " Imaginary : " << this->imag << endl;
    }

    // Syntax for operator overloading

    Complex operator+(const Complex &B)
    {
        Complex temp;
        temp.real = this->real + B.real;
        temp.imag = this->imag + B.imag;
        return temp;
    }

    bool operator==(const Complex B)
    {
        if ((this->real != B.real) || (this->imag != B.imag))
        {
            return false;
        }
        return true;
    }
};
int main()
{
    // FUNCTION OVERLOAD
    //  int x = 5, y = 2, z = 3;
    //  Add add;
    //  cout << add.sum(5.2, 3.3);

    // OPERATOR OVERLOADING
    Complex A(2, 5);
    A.print();
    Complex B(2, 5);
    B.print();

    Complex C = A + B;

    // C.print();

    bool ans = A == B;
    cout << ans;
}