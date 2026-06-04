#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    int n = s.length();

    for (int m = 1; m < (1 << n); m++) {
        string c = "";

        for (int i = 0; i < n; i++) {
            if (m & (1 << i)) {
                c += s[i];
            }
        }

        cout << c << endl;
    }

    return 0;
}