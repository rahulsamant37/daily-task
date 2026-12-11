/*
Problem: A. Maximize One MEX
Contest: Codeforces - Codeforces Round 1130 (Div. 2)
URL: https://codeforces.com/problemset/problem/2272/A
Time limit: 1000
Memory limit: 256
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

#ifdef LOCAL
#define debug(x) cerr << "[DEBUG] " << #x << " = " << (x) << endl
#else
#define debug(x)
#endif

const int MOD = 1e9 + 7;
const ll INF = 1e18;

template<typename T>
void show_all(std::string_view rem, const T& v)
{
    std::cout << rem << ": ";
    for (const auto& e : v)
        std::cout << e << ' ';
    std::cout << '\n';
}

void setup_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    #ifdef LOCAL
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
}

void solve() {
    int n, k;
    cin >> n >> k;
    vi arr(n);
    rep(i, 0, n) cin >> arr[i];
    vi context_window(arr.begin(), arr.begin()+(n-k+1));
    sort(context_window.begin(), context_window.end());
    if (context_window[0]!=0) {
        cout << find(arr.begin(), arr.end(), context_window.back())-arr.begin()+1 << " " << find(arr.begin(), arr.end(), 0)-arr.begin()+1 <<endl;
        return;
    }
    rep(i, 1, (int)context_window.back()) {
        if (context_window[i-1]+1!=context_window[i]) {
            int target = context_window[i-1] + 1;
            auto index_tar = find(arr.begin(), arr.end(), target)-arr.begin() + 1;
            int elmo = context_window.back();
            auto index_elmo = find(arr.begin(), arr.end(), elmo)-arr.begin() + 1;
            cout << index_elmo << " " << index_tar << endl;
            return;
        }
    }
    cout << -1 << endl;
    return;
}

int main() {
    setup_io();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}
