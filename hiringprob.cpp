#include <bits/stdc++.h>
using namespace std;

int hiringProblem(vector<int> &candidates) {
    int best = INT_MIN;
    int hireCount = 0;

    for (int i = 0; i < candidates.size(); i++) {
        cout << "Interview candidate with score: " << candidates[i] << endl;

        if (candidates[i] > best) {
            best = candidates[i];
            hireCount++;

            cout << " Hired candidate with score: " << candidates[i] << endl;
        }
    }

    return hireCount;
}

int main() {
    vector<int> candidates = {3, 1, 4, 2, 5};

    int totalHires = hiringProblem(candidates);

    cout << "\nTotal number of hires: " << totalHires << endl;

    return 0;
}