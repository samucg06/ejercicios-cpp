#include <iostream>

using namespace std;

int mcd(int a, int b)
{
    while (b != 0)
    {
        int x = b;
        b = a % b;
        a = x;
    }
    return a;
}

int main()
{
    cout << mcd(8, 12) << endl;
    return 0;
}