#include <bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0); cin.tie(0)

#define int long long

const int MAXN = 5e5+7;
int spf[MAXN], par[MAXN];
vector<int> graph[MAXN];
vector<pair<int,int>> primes[MAXN]; 


void mfp(){
    for(int i = 2; i < MAXN; i++){
        if(spf[i]) continue;
        if(1LL * i * i >= MAXN) break;
        for(int j = i*i; j < MAXN; j+= i){
            if(!spf[j]) spf[j] = i;
        }
    }

    for(int i = 2; i < MAXN; i++){
        if(!spf[i]) spf[i] = i;
    }
}

void factor(int x, int v){
    //cout << v+1 << ": ";
    while(x > 1){
        int p = spf[x];
        primes[v].push_back({p, 1});
        //cout << p << " ";
        while(!(x%p)) x/=p;
    }
    //cout << endl;
}

signed main() {
    fastio;
    mfp();
    int n; cin >> n;
    int ans = 0;
    for(int i = 0; i < n; i++){
        int x; cin >> x;
        if(x > 1) ans = 1;
        factor(x, i);
    }


    for(int i = 0; i < n-1; i++){
        int a, b; cin >> a >> b;
        a--, b--;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    //bfs p/ a ordem e o pai
    vector<int> order;
    queue<int> q;
    q.push(0);
    par[0] = -1;
    while(!q.empty()){
        int v = q.front(); q.pop();
        order.push_back(v);
        for(auto u : graph[v]){
            if(u == par[v]) continue;
            par[u] = v;
            q.push(u);
        }
    }
    //for(auto v : order) cout << v+1 << " ";
    //cout << endl;

    for(int i = n-1; i > 0; i--){
        int v = order[i], p = par[v];
        //cout << v+1 << " -> " << p+1 << endl;
        for(auto [pv, dv] : primes[v]){
            for(auto& [pp, dp] : primes[p]){
                if(pv != pp) continue;
                //cout << pv << ": " << dv << " " << dp << " " << dp+dv << endl;
                ans = max(ans, dp + dv);
                dp = max(dp, dv + 1);
                //cout << dp << endl;
            }
        }
    }
    cout << ans << '\n';
}