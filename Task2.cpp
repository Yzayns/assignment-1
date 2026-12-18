#include <iostream>
using namespace std;

void readArray(int a[], int i, int n) {
    if (i == n) return;

    cin >> a[i];
    readArray(a, i + 1, n);
}

int maxArray(int a[], int i, int n, int& calls) {
    calls++;

    if (i == n - 1)
        return a[i];

    int restMax = maxArray(a, i + 1, n, calls);

    return (a[i] > restMax) ? a[i] : restMax;
}

int main() {
    int n;
    cin >> n;

    if (n <= 0 || n > 1000) {
        cout << "Invalid array size" << endl;
        return 0;
    }

    int a[1000];

    readArray(a, 0, n);

    int calls = 0;

    cout << "Maximum: "
         << maxArray(a, 0, n, calls) << endl;

    cout << "Calls: " << calls << endl;

    return 0;
}
