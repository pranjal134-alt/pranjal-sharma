#include <iostream>
using namespace std;
int main()
{
    int a;
    cout << "Enter a number: ";
    cin >> a;
    if (a >= 80 && a <= 100)
        cout << "Grade: A" << endl;
    else if (a >= 60 && a <= 80)
        cout << "Grade: B" << endl;
    else if (a >= 40 && a <= 60)
        cout << "Grade: C" << endl;
    else if (a >= 33 && a <= 40)
        cout << "Grade: D" << endl;
    else if (a >= 0 && a < 33)
        cout << "Grade: F" << endl;
    else
        cout << "Invalid marks entered." << endl;
}