#include <iostream>
#include <cassert>
using namespace std;

int add(int a, int b)
{
    return a + b;
}

int main()
{
    assert(add(10, 20) == 30);
    assert(add(-10, -20) == -30);
    assert(add(10, -5) == 5);
    assert(add(0, 0) == 0);
    assert(add(10, 0) == 10);
    assert(add(100000, 200000) == 300000);

    cout << "All test cases passed!" << endl;

    return 0;
}