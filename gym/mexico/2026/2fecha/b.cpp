#include <bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL);

const int MAXN = 1e5+7;
const int INF = 1e9;
int ch[MAXN][27];
bool term[MAXN];
int cnt[MAXN];
int nodes = 1;

void insert(string s){
    int v = 0;
    cnt[v]++;
    for(auto u : s){
        if(!ch[v][u-'a']) ch[v][u-'a'] = nodes++;
        v = ch[v][u-'a'];
        cnt[v]++;
    }
    term[v] = true;
}

vector<int> dfs(int v){
    vector<int> cur = {0};
    for(int i = 0; i < 26; i++){
        if(!ch[v][i]) continue;
        vector<int> nm = dfs(ch[v][i]);
        vector<int> res(nm.size() + cur.size()-1, INF);
        for(int a = 0; a < nm.size(); a++){
            for(int b = 0; b < cur.size(); b++){
                res[a+b] = min(res[a+b], cur[b] + nm[a]);
            }
        }
        cur = move(res);
    }
    if(term[v]) cur.push_back(INF);
    cur[cnt[v]] = 1;
    return cur;
}

int main(){
    int n, k; cin >> n >> k;
    for(int i = 0; i < n; i++){
        string s; cin >> s;
        insert(s);
    }

    vector<int> res = dfs(0);
    cout << res[k] << endl;
}