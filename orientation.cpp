#include <bits/stdc++.h>
using namespace std;

struct Point {
    int x, y;
};

// Function to find orientation
int orientation(Point p, Point q, Point r) {
    int val = (q.y - p.y) * (r.x - q.x) -
              (q.x - p.x) * (r.y - q.y);

    if (val == 0)
        return 0;   // Collinear
    else if (val > 0)
        return 1;   // Clockwise
    else
        return 2;   // Counterclockwise
}

int main() {
    Point p, q, r;

    cout << "Enter point P (x y): ";
    cin >> p.x >> p.y;

    cout << "Enter point Q (x y): ";
    cin >> q.x >> q.y;

    cout << "Enter point R (x y): ";
    cin >> r.x >> r.y;

    int result = orientation(p, q, r);

    if (result == 0)
        cout << "Points are Collinear\n";
    else if (result == 1)
        cout << "Points are Clockwise\n";
    else
        cout << "Points are Counterclockwise\n";

    return 0;
}