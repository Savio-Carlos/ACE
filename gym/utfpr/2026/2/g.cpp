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

const int MAX = 1e6+7;

signed main(){
    fastio;
    int n;
    cin >> n;

    vector<int> a(MAX);
    while (n--) {
        int x, y;
        cin >> x >> y;
        a[x]++;
        a[y+1]--;
    }

    int cur = 0;
    int ans = 0;
    for (int i = 0; i < MAX; i++) {
        cur += a[i];
        ans = max(ans, cur);
    }
    cout << ans << endl;
}