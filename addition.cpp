#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}

int main()
{
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (cin.fail())
    {
        cout << "Invalid input!" << endl;
        return 1;
    }

    cout << "Addition: " << add(a, b) << endl;

    return 0;
}