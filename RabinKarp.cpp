#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "ABCCDDAEFGCDDP";
    string p = "CDD";

    int slen = s.length();
    int plen = p.length();

    int prime = 101;      // Prime number
    int base = 256;       // Number of characters

    int ph = 0;   // Pattern hash
    int sh = 0;   // Text window hash
    int h = 1;

    // Calculate h = base^(plen-1) % prime
    for (int i = 0; i < plen - 1; i++)
        h = (h * base) % prime;

    // Initial hash values
    for (int i = 0; i < plen; i++) {
        ph = (base * ph + p[i]) % prime;
        sh = (base * sh + s[i]) % prime;
    }

    // Sliding window
    for (int i = 0; i <= slen - plen; i++) {

        // Hash match → verify characters
        if (ph == sh) {
            int j;
            for (j = 0; j < plen; j++) {
                if (s[i + j] != p[j])
                    break;
            }

            if (j == plen)
                cout << "Pattern matched at index " << i << endl;
        }

        // Calculate next window hash
        if (i < slen - plen) {
            sh = (base * (sh - s[i] * h) + s[i + plen]) % prime;

            if (sh < 0)
                sh += prime;
        }
    }

    return 0;
}