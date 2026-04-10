#include <bits/stdc++.h>
using namespace std;

#define n 4      // Number of items
#define cap 14   // Capacity of knapsack

// Weight and value arrays
int wt[] = {5, 7, 4, 3};
float val[] = {16, 22, 12, 8};

// DP table
// dp[i][j] = maximum value using first i items
// with capacity j
float dp[n + 1][cap + 1];

int main() {
    // Base case: capacity = 0
    for (int i = 0; i <= n; i++)
        dp[i][0] = 0;

    // Base case: no items
    for (int j = 0; j <= cap; j++)
        dp[0][j] = 0;

    // Fill DP table (0/1 Knapsack)
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= cap; j++) {

            int arr_index = i - 1;

            // Case 1: item not included
            float notinclude = dp[i - 1][j];

            // Case 2: item included (if possible)
            float include = -1e9;
            if (wt[arr_index] <= j)
                include = val[arr_index] +
                          dp[i - 1][j - wt[arr_index]];

            // Take maximum value
            dp[i][j] = max(include, notinclude);
        }
    }

    // Print DP table
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= cap; j++)
            cout << dp[i][j] << "\t";
        cout << "\n";
    }

    // Maximum value
    cout << "The Maximum value of items is "
         << dp[n][cap] << "\n";

    // Backtracking to find selected items
    cout << "Included items are:\n";

    int row = n, col = cap;

    while (row > 0 && col > 0) {

        // If value changes, item was included
        if (dp[row][col] != dp[row - 1][col]) {

            int arr_index = row - 1;

            cout << "Item " << row
                 << " with weight "
                 << wt[arr_index] << "\n";

            // Reduce capacity
            col -= wt[arr_index];
        }

        row--;
    }

    return 0;
}