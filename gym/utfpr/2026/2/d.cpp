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

signed main(){
    fastio;
    ld t, d, a;
    cin >> t >> d >> a;

    if (88.0*88.0 / (2.0 * a) > d) {
        cout << "IMPOSSIVEL" << endl;
        return 0;
    }

    ld v = 88.0/a + ((d - 88.0*88.0 / (2.0 * a)) / 88.0);
    ld ans = t - v;
    cout << fixed << setprecision(10) << ans << endl;


}