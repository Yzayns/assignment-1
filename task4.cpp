
#include <iostream>
using namespace std;

long long calls = 0;

long long G(int n, int p, int q) {
    calls++;

    if (n == 0)
        return p;

    if (n == 1)
        return q;

    return G(n - 1, p, q) + G(n - 2, p, q);
}

int main() {
    cout << G(20, 0, 1) << endl;

    calls = 0;
    cout << G(20, 2, 5) << endl;

    int n[] = {5, 10, 15, 20};

    calls = 0;
    G(5, 0, 1);
    cout << "n=5 calls: " << calls << endl;

    calls = 0;
    G(10, 0, 1);
    cout << "n=10 calls: " << calls << endl;

    calls = 0;
    G(15, 0, 1);
    cout << "n=15 calls: " << calls << endl;

    calls = 0;
    G(20, 0, 1);
    cout << "n=20 calls: " << calls << endl;

    return 0;
}
