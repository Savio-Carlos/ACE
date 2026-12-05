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

const int MAX = 1e5+7;

int melhor[MAX];

void djikstra(int st, int x, vector<int> &a){
    priority_queue<pair<int,int>> pq;
    for (int i = 0; i < x; i++) melhor[i] = LLONG_MAX;
    melhor[st] = 0;
    pq.push({0,st});
    while(!pq.empty()){
        auto [d, v] = pq.top();
        d = -d;
        pq.pop();
        if (d != melhor[v]) continue;
        for (auto w : a){
            int u = (v + w) % x;
            int nd = d + w;
            if (nd < melhor[u]) {
                melhor[u] = nd;
                pq.push({-nd, u});
            }
        }
    }
}

signed main(){
    fastio;
    int h;
    cin >> h;
    vector<int> a(3);
    for (auto &u : a) cin >> u;

    int x = *min_element(all(a));
    djikstra(0, x, a);

    int ans = 0;
    for (int i = 0; i < x; i++) {
        if (melhor[i] > h) continue;
        ans += ((h - melhor[i]) / x) + 1;
    }
    cout << ans << endl;
}