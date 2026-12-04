/*
problem: c. specialty string
contest: codeforces - codeforces round 1084 (div. 3)
url: https://codeforces.com/problemset/problem/2200/c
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

void solve() {
    int n;
    string s;
    cin >> n >> s;
    stack<char> st;
    for (char c : s) {
        if (!st.empty() && st.top() == c) {
            st.pop();
        }
        else {
            st.push(c);
        }
    }
    cout << (st.empty() ? "YES" : "NO") << endl;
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
