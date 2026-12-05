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

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

struct DSU {
	vector<int> id, sz;

	DSU(int n) : id(n), sz(n, 1) { iota(id.begin(), id.end(), 0); }

	int find(int a) { return a == id[a] ? a : id[a] = find(id[a]); }

	bool unite(int a, int b) {
		a = find(a);
        b = find(b);
		if (a == b) return false;
		if (sz[a] < sz[b]) swap(a, b);
		sz[a] += sz[b];
        id[b] = a;
        return true;
	}
};


signed main(){
    fastio;
    int n, m, q;
    cin >> n >> m >> q;
    DSU dsu(n*m);
    vector<bool> land(n*m);
    int ans = 0;
    while (q--) {
        int x, y;
        cin >> x >> y;
        x--, y--;
        int cur = x * m + y;
        land[cur] = 1;
        ans++;

        for (int d = 0; d < 4; d++) {
            int nx = x + dx[d];
            int ny = y + dy[d];
            if (nx < 0 || nx >= n || ny < 0 || ny >= m) continue;
            int nxt = nx * m + ny;
            if (land[nxt] && dsu.unite(cur, nxt)) ans--;
        }
        cout << ans << endl;
    }
}