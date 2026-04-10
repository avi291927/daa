#include <bits/stdc++.h>
using namespace std;

#define N 4   // Number of matrices

int main() {

    // Array representing dimensions of matrices
    // Matrix A1 = 13x5, A2 = 5x89, A3 = 89x3, A4 = 3x34
    int rank[] = {13, 5, 89, 3, 34};

    // DP table where dp[i][j] stores minimum cost
    // of multiplying matrices from i to j
    int dp[N][N];

    // Initialize DP table with 0
    // (single matrix multiplication cost = 0)
    for (int i = 0; i < N; i++) // base case or jab only one matrix ho uski wjh se intialize with zero ,uski multiplicaton cost zero aaegi.
        for (int j = 0; j < N; j++)
            dp[i][j] = 0;

    int i, j, k, diff;

    // diff = chain length .... diff = 2 means A1.A2  and diff =3 means A1.A2.A3 so on.
    for (diff = 2; diff <= N; diff++) { //  2 se start kia bcoz for diff =1 already base case h.

        // Starting index of matrix chain
        for (i = 0; i <= N - diff; i++) { // N-diff means if diff = 2 then possible chains are A1.A2 and A2.A3 and A3.A4 .

            // Ending index
            j = i + diff - 1; // when i = 0 , diff = 2 then j = 1 . then dp[0][1] = A1.A2 and so on .


            // Initialize with maximum value
            dp[i][j] = INT_MAX; //We want minimum cost, so start with the largest value. +9999..

            // Try every possible partition
            for (k = i; k < j; k++) { // for A1 A2 A3.. Possible splits: (A1) × (A2 A3) and (A1 A2) × (A3)

                // Cost calculation:
                // left part + right part + multiplication cost
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k+1][j] + rank[i]*rank[k+1]*rank[j+1]);
            }
        }
    }
    // Print DP table
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            cout << dp[i][j] << "\t";
        }
        cout << "\n";
    }

    // Final answer
    cout << "Optimum cost for multiplying matrices is : "
         << dp[0][N - 1] << endl;

    return 0;
}