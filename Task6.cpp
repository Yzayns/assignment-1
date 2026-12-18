
#include <iostream>
using namespace std;

int calls = 0;
int moves = 0;

void hanoi(int n, char A, char B, char C) {
    calls++;

    if (n == 0)
        return;

    hanoi(n - 1, A, C, B);

    cout << "Disk " << n << ": "
         << A << " -> " << C << endl;

    moves++;

    hanoi(n - 1, B, A, C);
}

int main() {
    int n = 4;

    hanoi(n, 'A', 'B', 'C');

    cout << "Total moves: " << moves << endl;
    cout << "Function calls: " << calls << endl;

    return 0;
}
