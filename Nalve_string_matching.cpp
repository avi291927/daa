#include <bits/stdc++.h>
using namespace std;

int main() {

    string s = "abcabcabc";   // Text
    string p = "abc";         // Pattern

    int slen = s.length();
    int plen = p.length();

    bool found = false;

    // Check every possible position
    for (int i = 0; i <= slen - plen; i++) {
        int j = 0;
        for(j = 0 ; j<plen && s[i+j] == p[j]; j++); // i change the while loop with for loop and for only value of j thats why ; in last.


        // If full pattern matched
        if (j == plen) {
            cout << "Pattern found at index " << i << endl;
            found = true;
        }
    }

    if (!found)
        cout << "Pattern not found";

    return 0;
}