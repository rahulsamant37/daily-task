/*
problem: c - good sequence
contest: atcoder - atcoder regular contest 087
url: https://atcoder.jp/contests/arc087/tasks/arc087_a
time limit: 2000
memory limit: 256
*/
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef pair<int, int> pii;

#define all(x) (x).begin(), (x).end()
#define pb push_back
#define sz(x) (int)(x).size()
#define rep(i, a, b) for(int i = (a); i < (b); ++i)
#define endl '\n'

#ifdef local
#define debug(x) cerr << "[debug] " << #x << " = " << (x) << endl
#else
#define debug(x)
#endif

const int mod = 1e9 + 7;
const ll inf = 1e18;

template<typename t>
void show_all(std::string_view rem, const t& v)
{
    std::cout << rem << ": ";
    for (const auto& e : v)
        std::cout << e << ' ';
    std::cout << '\n';
}

void setup_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    #ifdef local
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
}

int main() {
    setup_io();
    int n;
    cin >> n;
    vll arr(n);
    rep(i, 0, n) cin >> arr[i];
    map<ll, int> mp;
    rep(i, 0, n) {
        mp[arr[i]]++;
    }
    int cnt = 0;
    for (auto it: mp) {
        if (it.second-it.first>=0)
        cnt+=(it.second-it.first);
        else
        cnt+=it.second;
    }
    cout << cnt;
    return 0;
}
