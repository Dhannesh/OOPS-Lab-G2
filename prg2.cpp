#include <iostream>

using namespace std;

void show(int x, int y)
{
    cout << "x:" << x << ", y:" << y << endl;
}
void swapByVal(int x, int y)
{
    int z = x;
    x = y;
    y = z;
}

void swapByAddress(int *x, int *y)
{
    int z = *x;
    *x = *y;
    *y = z;
}
void swapByRef(int &x, int &y)
{
    int z = x;
    x = y;
    y = z;
}

int main()
{
    int x, y;
    cout << "Enter value of x,y:";
    cin >> x >> y;
    cout << "Swapping by Value" << endl;
    cout << "Value before swap" << endl;
    show(x, y);
    swapByVal(x, y);
    cout << "Value after swap:" << endl;
    show(x, y);

    cout << "\n\n";
    cout << "Swapping by Address" << endl;
    cout << "Value before swap" << endl;
    show(x, y);
    swapByAddress(&x, &y);
    cout << "Value after swap:" << endl;
    show(x, y);

    cout << "\n\n";
    cout << "Swapping by Reference" << endl;
    cout << "Value before swap" << endl;
    show(x, y);
    swapByRef(x, y);
    cout << "Value after swap:" << endl;
    show(x, y);
}