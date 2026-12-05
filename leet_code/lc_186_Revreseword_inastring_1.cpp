#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector<char> s = {'m', 'y', ' ', 'n', 'a', 'm', 'e', ' ', 'i', 's', ' ', 'r', 'a', 'h', 'u', 'l'};

    int st = 0, e;
    for (int i = 0; i <= s.size(); i++) {
        if (i == s.size() || s[i] == ' ') {
            e = i - 1;
            while (st < e) {
                swap(s[st], s[e]);
                st++;
                e--;
            }
            st = i + 1; 
        }
    }

    // Print result
    for (char c : s) {
        cout << c;
    }

    return 0;
}