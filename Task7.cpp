
#include <iostream>
#include <string>
using namespace std;

long long calls = 0;

void permutations(string s, int pos);

void choose(string &s, int pos, int i) {
    calls++;

    if (i == s.length())
        return;

    swap(s[pos], s[i]);

    permutations(s, pos + 1);

    swap(s[pos], s[i]);

    choose(s, pos, i + 1);
}

void permutations(string s, int pos) {
    calls++;

    if (pos == s.length()) {
        cout << s << endl;
        return;
    }

    choose(s, pos, pos);
}

int main() {
    string s;

    cout << "Enter a string: ";
    cin >> s;

    calls = 0;

    permutations(s, 0);

    cout << "Total calls: " << calls << endl;

    return 0;
}
