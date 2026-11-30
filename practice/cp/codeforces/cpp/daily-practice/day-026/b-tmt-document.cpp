/*
Problem: B. TMT Document
Contest: Codeforces - Codeforces Round 715 (Div. 2)
URL: https://codeforces.com/problemset/problem/1509/B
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
    int n;
    cin >> n;
    string str;
    cin >> str;
    int cnt_M = count(all(str), 'M');
    int cnt_T = n-cnt_M;
    if (2*cnt_M!=cnt_T) {
        cout << "NO"<< endl;
        return;
    }
    int balance = 0;
    for (char ch: str) {
        balance += (ch == 'T') ? 1 : -1;
        if (balance<0) {
            cout << "NO" << endl;
            return;
        }
    }
    balance = 0;
    for (int i = n-1; i>=0; i--) {
        balance += (str[i] == 'T') ? 1 : -1;
        if (balance<0) {
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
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
