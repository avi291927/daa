#include<bits/stdc++.h>
using namespace std;
int main() {
 cout << "24BCB0031; Aviral Gupta" << endl;

 string s1 = "longest";
 string s2 = "stone";
 int m = s1.size();
 int n = s2.size();
 int dp[m + 1][n + 1];
 int seq[m + 1][n + 1];
 for (int i = 0; i < m + 1; i++) {
 for (int j = 0; j < n + 1; j++) {
 dp[i][j] = 0;
 seq[i][j] = 0;
 }
 }
 for (int i = 1; i <= m; i++) {
 for (int j = 1; j <= n; j++) {
 if (s1.at(i - 1) == s2.at(j - 1)) {
 dp[i][j] = 1 + dp[i - 1][j - 1];
 seq[i][j] = 3;
 } else {
 int first = dp[i][j - 1];
 int second = dp[i - 1][j];
 if (first > second) {
 dp[i][j] = first;
 seq[i][j] = 1;
 } else {
 dp[i][j] = second;
 seq[i][j] = 2;
 }
 }
 }
 }
 for (int i = 0; i <= m; i++) {
 for (int j = 0; j <= n; j++) {
 cout << dp[i][j] << " ";
 }
 cout << "\n";
 }
 cout << "seq\n";
 for (int i = 0; i <= m; i++) {
 for (int j = 0; j <= n; j++) {
 cout << seq[i][j] << " ";
 }
 cout << "\n";
 }
 string substring = "";
 int i = m, j = n;
 while (i > 0 && j > 0) {
 if (seq[i][j] == 3) {
 substring += s1[i - 1];
 i--; j--;
 } else if (seq[i][j] == 1) {
 j--;
 } else {
 i--;
 }
 }
 cout << "common subsequence before reversing is " << substring << "\n";
 reverse(substring.begin(), substring.end());
 cout << "common subsequence after reversing is " << substring << endl;
 return 0;
}