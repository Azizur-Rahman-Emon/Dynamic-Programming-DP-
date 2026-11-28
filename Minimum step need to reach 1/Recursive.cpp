#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 9;
int dp[N];
int min_dps(int i) {
  if (i == 1) return 0;
  if (dp[i] != -1) return dp[i];
  int ans = min_dps(i - 1) + 1;
  if (i % 2 == 0) {
    ans = min(ans, min_dps(i / 2) + 1);
  }
  if (i % 3 == 0) {
    ans = min(ans, min_dps(i / 3) + 1);
  }
  dp[i] = ans;
  return dp[i];
}
int32_t main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  memset(dp, -1, sizeof dp);
  int n = 10000;
  cout << min_dps(n) << '\n';
  return 0;
}
