#include <bits/stdc++.h>
using namespace std;

int cross(int a[], int low, int mid, int high) {

    int s = 0;
    int left = INT_MIN;

    // left part
    for(int i = mid; i >= low; i--) {
        s += a[i];
        left = max(left, s);
    }

    s = 0;
    int right = INT_MIN;

    // right part
    for(int i = mid + 1; i <= high; i++) {
        s += a[i];
        right = max(right, s);
    }

    return left + right;
}

int partSum(int a[], int low, int high) {

    // base case
    if(low == high)
        return a[low];

    int mid = (low + high) / 2;

    int ls = partSum(a, low, mid);
    int rs = partSum(a, mid + 1, high);
    int cs = cross(a, low, mid, high);

    return max(max(ls, rs), cs);
}

int main() {
    int a[] = {-2,-5,6,-2,-3,1,5,-6};
    cout << partSum(a,0,7);
    return 0;
}