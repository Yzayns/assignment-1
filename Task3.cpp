#include <iostream>
using namespace std;

// Linear Recursion
int linearPower(int a, int n, int m, int& calls) {
    calls++;

    if (n == 0)
        return 1 % m;

    return (a * linearPower(a, n - 1, m, calls)) % m;
}

// Fast Recursion
int fastPower(int a, int n, int m, int& calls) {
    calls++;

    if (n == 0)
        return 1 % m;

    int half = fastPower(a, n / 2, m, calls);

    int result = (half * half) % m;

    if (n % 2 == 1)
        result = (result * a) % m;

    return result;
}

int main() {
    int a = 3;
    int n = 1634;
    int m = 1000;

    int calls1 = 0;
    int calls2 = 0;

    cout << "Linear Recursion: "
         << linearPower(a, n, m, calls1) << endl;

    cout << "Linear Calls: " << calls1 << endl;

    cout << "Fast Recursion: "
         << fastPower(a, n, m, calls2) << endl;

    cout << "Fast Calls: " << calls2 << endl;

    return 0;
}
