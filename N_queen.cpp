#include <iostream>
using namespace std;

// Function declarations
void solve(int);
bool issafe(int, int);
void print();

int n;                  // Size of chessboard
int chess[20][20];      // Chessboard matrix
bool found = false;     // To check if solution exists

int main() {
    
    n = 4;   // IMPORTANT: assign value to global n (not redeclare)

    // Initialize chessboard with 0
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            chess[i][j] = 0;

    // Start solving from first column
    solve(0);

    // If no solution found
    if (!found)
        cout << "No Solution\n";

    return 0;
}

// Function to place queens column by column
void solve(int col) {

    // Base case: all queens placed
    if (col == n) {
        found = true;
        print();
        return;
    }

    // Try placing queen in each row
    for (int i = 0; i < n; i++) {

        // Check if safe to place queen
        if (issafe(i, col)) {

            chess[i][col] = 1;   // Place queen

            solve(col + 1);      // Recur for next column

            chess[i][col] = 0;   // Backtrack
        }
    }
}

// Check if queen placement is safe
bool issafe(int row, int col) {

    // Check same row (left side)
    for (int i = col; i >= 0; i--) {
        if (chess[row][i] == 1)
            return false;
    }

    // Check upper-left diagonal
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
        if (chess[i][j] == 1)
            return false;
    }

    // Check lower-left diagonal
    for (int i = row, j = col; i < n && j >= 0; i++, j--) {
        if (chess[i][j] == 1)
            return false;
    }

    return true; // Safe position
}

// Print chessboard solution
void print() {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (chess[i][j] == 1)
                cout << " Q ";
            else
                cout << " - ";
        }
        cout << "\n";
    }
    cout << "\n";
}