#include <iostream>
using namespace std;

int sumDigits(int n, int base, int& calls) {
    calls++;

    if (n < base)
        return n;

    return n % base + sumDigits(n / base, base, calls);
}

int main() {
    int x = 1634;
    int calls = 0;

    cout << "Base 10: " << sumDigits(x, 10, calls) << endl;
    cout << "Calls: " << calls << endl;

    calls = 0;

    cout << "Base 2: " << sumDigits(x, 2, calls) << endl;
    cout << "Calls: " << calls << endl;

    return 0;
}
