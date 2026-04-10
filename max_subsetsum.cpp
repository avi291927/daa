#include <bits/stdc++.h>
using namespace std;

int a[] = {10, 20, 50, 60, 80};
int n = 5;
int target = 80;

int subset[10];   // stores current subset
int k = 0;        // size of subset

void solve(int index, int sum) {

    // if target reached
    if(sum == target){
        for(int i = 0; i < k; i++)
            cout << subset[i] << " ";
        cout << endl;
        return;
    }

    // stop condition
    if(sum > target || index == n)
        return;

    // include element
    subset[k] = a[index];
    k++;

    solve(index + 1, sum + a[index]);

    // backtrack
    k--;

    // exclude element
    solve(index + 1, sum);
}

int main(){

    solve(0,0);

}