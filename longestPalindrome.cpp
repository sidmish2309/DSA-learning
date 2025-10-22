#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestPalin(string s) {
        int len = 1, n = s.length(), st = 0;

        for (int i = 0; i < n; i++) {
            int c = 1;
            int j = i - 1, k = i + 1;
            while (j >= 0 && k < n && s[j] == s[k]) {
                c += 2;
                j--;
                k++;
            }
            if (c > len) {
                len = c;
                st = j + 1;
            }
        }

        for (int i = 0; i < n; i++) {
            int c = 0;
            int j = i, k = i + 1;
            while (j >= 0 && k < n && s[j] == s[k]) {
                c += 2;
                j--;
                k++;
            }
            if (c > len) {
                len = c;
                st = j + 1;
            }
        }

        return s.substr(st, len);
    }
};

int main() {
    int t;
    cin >> t;
    while (t--) {
        string S;
        cin >> S;
        Solution ob;
        cout << ob.longestPalin(S) << endl;
    }
    return 0;
}
