/*
Problem: C. Tedious Problem
Contest: Codeforces - Codeforces Round 1140 (Div. 3)
URL: https://codeforces.com/contest/2295/problem/C
Time limit: 2000
Memory limit: 256
*/
#include <bits/stdc++.h>
#include <filesystem>
#include <pthread.h>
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
    ll n , x;
    cin >> n >> x;
    vll arr(n);
    rep(i, 0, n) cin >> arr[i];
    string ans = "-";
    rep(i, 1, n) {
        if (arr[i-1] <= arr[i]) {
            ans.push_back('-');
        } else {
            ll added_X = arr[i] + x;
            ll multi_X = arr[i] * x;
            if (arr[i-1] <= added_X && (multi_X>=added_X || multi_X < arr[i-1])) {
                arr[i] = added_X;
                ans.push_back('+');
            } else if (arr[i-1] <= multi_X){
                arr[i] = multi_X;
                ans.push_back('*');
            } else {
                cout << -1 << endl;
                return;
            }
        }
    }
    cout << ans;
    cout << endl;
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
