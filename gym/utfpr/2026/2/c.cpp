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

struct pt {
    int x, y;
    pt(int x_ = 0, int y_ = 0) : x(x_), y(y_) {}

    bool operator < (const pt p) const {
        if (x != p.x) return x < p.x;
        return y < p.y;
    }

    pt operator - (const pt& p) const { return pt(x - p.x, y - p.y); }
    int operator ^ (const pt& p) const { return x * p.y - y * p.x; }

    friend istream& operator >> (istream& in, pt& p) { return in >> p.x >> p.y; }
};

int orientation(pt p, pt q, pt r){
    int val = ((q-p) ^ (r-p));
    if (!val) return 0;
    return (val > 0) ? 1 : -1;
}

signed main(){
    fastio;
    int n;
    cin >> n;
    vector<pt> p(n);
    for (auto &u : p) cin >> u;

    int a = min_element(all(p)) - p.begin();

    vector<int> ot;
    for (int i = 0; i < n; i++) {
        if (i != a) ot.push_back(i);
    }

    sort(all(ot), [&](int i, int j) {
        return orientation(p[a], p[i], p[j]) > 0;
    });

    int b = ot[ot.size() / 2];

    cout << a + 1 << " " << b + 1 << endl;
}
