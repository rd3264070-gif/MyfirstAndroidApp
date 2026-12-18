
#include <iostream>
using namespace std;

int main()
{
    float a, b;

    cout << "Enter the First Number: ";
    cin >> a;

    cout << "Enter the Second Number: ";
    cin >> b;

    cout << "\nAddition = " << a + b << endl;
    cout << "Subtraction = " << a - b << endl;
    cout << "Multiplication = " << a * b << endl;

    if (b != 0)
    {
        cout << "Division = " << a / b << endl;
    }
    else
    {
        cout << "Division is not possible!" << endl;
    }

    return 0;
}
