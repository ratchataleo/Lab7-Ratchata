#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    cout << "Create a password: ";
    cin >> s;

    int n = static_cast<int>(s.length());
    bool foundExactThree = false;

    int i = 0;
    while (i < n) {
        if (s[i] == '7') {
            int count = 0;
            while (i < n && s[i] == '7') {
                count++;
                i++;
            }
            if (count == 3) {
                foundExactThree = true;
            }
        } else {
            i++;
        }
    }

    if (foundExactThree) {
        cout << "Good password.\n";
    } else {
        cout << "Bad password.\n";
    }

    return 0;
}