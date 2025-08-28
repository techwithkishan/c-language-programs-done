#include <iostream>
using namespace std;

int main() 
{
    int a, b, prod;

    cout << "enter a:";
    cin >> a;

    cout << "enter b:";
    cin >> b;

    prod = a * b;

    // This is the corrected line
    cout << "The product of " << a << " and " << b << " is: " << prod << endl;

    return 0;
}