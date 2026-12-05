#include <bits/stdc++.h>
using namespace std;

#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define int long long
#define ld long double 
// #define endl '\n'

#define fastio ios_base::sync_with_stdio(0),cin.tie(0)

#define debug(x) cerr<<#x<<": " << x << endl;
#define vdebug(x) cerr << #x << ": "; for(auto i : x) cerr << i << " "; cerr << endl;

int ask(string t) {
    cout << "? " << t << endl;
    string r;
    cin >> r;
    if (r == "*") exit(0);
    return stoll(r);
}

char filler;
string ans(4, '?');

void amos(char d, vector<int> posicoes_possiveis, int k) {
    if (!k) return;
    if (k == posicoes_possiveis.size()) {
        for (auto p : posicoes_possiveis) ans[p] = d;
        return;
    }
    vdebug(posicoes_possiveis);
    int h = posicoes_possiveis.size() / 2;
    vector<int> left(posicoes_possiveis.begin(), posicoes_possiveis.begin() + h);
    vector<int> right(posicoes_possiveis.begin() + h, posicoes_possiveis.end());
    vdebug(left);
    vdebug(right);
    string t(4, filler);
    for (auto p : left) t[p] = d;
    debug(t);
    int r = ask(t);
    debug(r);
    amos(d, left, r);
    amos(d, right, k - r);
}

signed main(){
    fastio;
    vector<int> cnt(10,0);
    int sum = 0;
    for (int d = 0; d < 10 && sum < 4; d++) {
        if (d == 9) cnt[d] = 4 - sum;
        else cnt[d] = ask(string(4, '0' + d));
        sum += cnt[d];
    }

    for (int d = 0; d < 10; d++) {
        if (cnt[d] == 0) {
            filler = '0' + d;
            break;
        }
    }

    for (int d = 0; d < 10; d++) {
        if (cnt[d] == 0) continue;
        vector<int> posicoes_possiveis;
        for (int p = 0; p < 4; p++) if (ans[p] == '?') posicoes_possiveis.push_back(p);
        amos('0' + d, posicoes_possiveis, cnt[d]);
    }

    ask(ans);
}