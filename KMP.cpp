#include <bits/stdc++.h>
using namespace std;

// Function to calculate the LPS (Longest Prefix Suffix) array
// LPS[i] stores the length of the longest proper prefix
// which is also a suffix for pattern[0..i]
void calcLPS(string p, int LPS[]) {

    int i = 0;   // length of previous longest prefix suffix
    int j = 1;   // current position in pattern

    // Loop through the pattern
    while (j < p.length()) {

        // If characters match
        if (p[i] == p[j]) {

            // Increase length of prefix suffix
            LPS[j] = i + 1;

            // Move both pointers forward
            i++;
            j++;
        }

        else {

            // If mismatch and i becomes 0
            if (i == 0) {

                // No prefix suffix possible
                LPS[j] = 0;

                // Move to next character
                j++;
            }

            else {

                // Move i to previous LPS value
                // This avoids unnecessary comparisons
                i = LPS[i - 1];
            }
        }
    }
}

int main() {

    // Text in which we search
    string s = "ABABDABACDABABCABAB";

    // Pattern to search
    string p = "ABABCABAB";

    int slen = s.length();   // length of text
    int plen = p.length();   // length of pattern

    // Create LPS array
    int LPS[plen];

    // Initialize LPS array with 0
    for (int i = 0; i < plen; i++)
        LPS[i] = 0;

    // Build the LPS array for the pattern
    calcLPS(p, LPS);

    int i = 0; // index for text
    int j = 0; // index for pattern

    // Loop through the text
    while (i < slen) {

        // If characters match
        if (s[i] == p[j]) {
            i++;
            j++;
        }

        // If the whole pattern is matched
        if (j == plen) {

            // Print the starting index
            cout << "Pattern found at index " << i - plen << endl;

            // Continue searching using LPS
            j = LPS[j - 1];
        }

        // If mismatch occurs
        else if (i < slen && s[i] != p[j]) {

            // If j is at start, move text pointer
            if (j == 0)
                i++;

            // Otherwise move pattern pointer using LPS
            else
                j = LPS[j - 1];
        }
    }

    return 0;
}