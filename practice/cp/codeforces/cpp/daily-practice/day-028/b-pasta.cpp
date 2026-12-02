/*
Problem: B - Pasta
Contest: AtCoder - AtCoder Beginner Contest 241（Sponsored by Panasonic）
URL: https://atcoder.jp/contests/abc241/tasks/abc241_b
Time limit: 2000
Memory limit: 1024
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

int main() {
    setup_io();
    int n, m;
    cin >> n >> m;
    vll A(n);
    vll B(n);
    rep(i, 0, n) cin >> A[i];
    rep(i, 0, m) {
        ll x;
        cin >> x;
        auto it = find(A.begin(), A.end(), x);
        if (it!=A.end()) {
            A.erase(it);
        } else {
            cout << "No";
            return 0;
        }
    }
    cout << "Yes";
    
    return 0;
}
