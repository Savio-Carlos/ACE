#include <bits/stdc++.h>
using namespace std;

#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define int long long
#define ld long double 
#define endl '\n'

#define fastio ios_base::sync_with_stdio(0),cin.tie(0)

#define debug(x) cerr<<#x<<": " << x << endl;
#define vdebug(x) cerr << #x << ": "; for(auto i : x) cerr << i << " "; cerr << endl;

const int T = 72;

signed main(){
    fastio;
    int n;
    cin >> n;
    vector<vector<int>> dp(T+1, vector<int>(T+1,0));

    while (n--) {
        int t;
        cin >> t;
        for (int i = T; i >= 0; i--) {
            for (int j = T; j >= 0; j--) {
                if (i >= t) dp[i][j] = max(dp[i][j], dp[i-t][j] + 1);
                if (j >= t) dp[i][j] = max(dp[i][j], dp[i][j-t] + 1);
            }
        }
    }
    cout << dp[T][T] << endl;
}