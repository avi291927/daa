#include <bits/stdc++.h>
using namespace std;

int main() {

    // Processing time at each station
    // a[0] -> Line 1, a[1] -> Line 2
    int a[2][5] = {{2, 5, 9, 3, 1},
                   {1, 2, 9, 12, 8}};

    // Transfer time between lines
    // t[0] : Line1 -> Line2
    // t[1] : Line2 -> Line1
    int t[2][5] = {{0, 2, 3, 2, 3},
                   {0, 5, 3, 3, 1}};

    // Entry time for both assembly lines
    int e[2] = {3, 2};

    // Exit time for both assembly lines
    int x[2] = {2, 4};

    int n = 5;

    // dp[i][j] stores minimum time to reach station j on line i 
    int dp[2][5];

    // path[i][j] stores which line was used to reach this station
    int path[2][5];

    // Initialization (first station)
    dp[0][0] = e[0] + a[0][0];
    dp[1][0] = e[1] + a[1][0];

    // Fill DP table
    for (int j = 1; j < n; j++) {

        // Compute cost for line 0
        if (dp[0][j-1] + a[0][j] <=
            dp[1][j-1] + t[1][j] + a[0][j]) {

            dp[0][j] = dp[0][j-1] + a[0][j];
            path[0][j] = 0; // came from same line
        } else {
            dp[0][j] = dp[1][j-1] + t[1][j] + a[0][j];
            path[0][j] = 1; // switched from line 1
        }

        // Compute cost for line 1
        if (dp[1][j-1] + a[1][j] <=
            dp[0][j-1] + t[0][j] + a[1][j]) {

            dp[1][j] = dp[1][j-1] + a[1][j];
            path[1][j] = 1; // came from same line
        } else {
            dp[1][j] = dp[0][j-1] + t[0][j] + a[1][j];
            path[1][j] = 0; // switched from line 0
        }
    }

    // Find minimum final cost including exit time
    int last, optcost;

    if (dp[0][n-1] + x[0] <= dp[1][n-1] + x[1]) {
        last = 0;
        optcost = dp[0][n-1] + x[0];
    } else {
        last = 1;
        optcost = dp[1][n-1] + x[1];
    }
    cout << "Optimum cost for assembly line scheduling is : "
         << optcost << endl;

    // Print path followed
    int i = last;
    cout << "Exit from Assembly Line : " << i << endl;

    for (int j = n - 1; j > 0; j--) {
        i = path[i][j];
        cout << "Station " << j
             << " was reached from assembly line "
             << i << endl;
    }

    cout << "Station 0 was reached from Entry " << i << endl;

    return 0;
}