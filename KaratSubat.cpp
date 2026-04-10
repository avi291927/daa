#include <bits/stdc++.h>
using namespace std;

// Karatsuba multiplication function
int karat(int a, int b)
{
    // Convert numbers to string
    string as = to_string(a);
    string bs = to_string(b);

    // Find lengths of both numbers
    int alen = as.length();
    int blen = bs.length();

    // Base case: if both numbers are single digit
    if (alen == 1 && blen == 1)
        return a * b;

    // Find maximum length
    int n = (alen >= blen) ? alen : blen;

    // Make lengths equal by adding leading zeros
    while (alen != n)
    {
        as = "0" + as;
        alen++;
    }

    while (blen != n)
    {
        bs = "0" + bs;
        blen++;
    }

    // Split the numbers into two halves
    int aL = stoi(as.substr(0, n/2));       // Left half of a
    int aR = stoi(as.substr(n/2, n - n/2)); // Right half of a

    int bL = stoi(bs.substr(0, n/2));       // Left half of b
    int bR = stoi(bs.substr(n/2, n - n/2)); // Right half of b // ye n-n/2 ko n/2 likh skta because of it is no. of element not any index

    // Recursive calls
    int x1 = karat(aL, bL);
    int x2 = karat(aL + aR, bL + bR);
    int x3 = karat(aR, bR);

    // m = ceil(n/2)
    int m = ceil(n / 2.0);

    // Final Karatsuba formula
    return (x1 * pow(10, 2*m)) + ((x2 - x1 - x3) * pow(10, m)) + x3;
}

int main()
{
    cout << "Product using Karatsuba Algorithm = " << karat(1234,4321);
    return 0;
}