#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    cout << "Create a password: ";
    cin >> s;

    int n = static_cast<int>(s.length());
    int good = 0;

    int i = 0;
    while (i < n) {
        if (s[i] == '7') {
            int count = 0;
            while (i < n && s[i] == '7') {
                count++;
                i++;
            }
            if (count == 3) {
                good = 1;
            }
        } else {
            i++;
        }
    }

    if (good == 1) {
        cout << "Good password.\n";
    } else {
        cout << "Bad password.\n";
    }

    return 0;
}