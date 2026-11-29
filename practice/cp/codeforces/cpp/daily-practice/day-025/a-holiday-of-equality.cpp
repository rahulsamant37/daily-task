/*
Problem: A. Holiday Of Equality
Contest: Codeforces - Codeforces Round 392 (Div. 2)
URL: https://codeforces.com/problemset/problem/758/A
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

int main() {
    setup_io();
    int n, maximum_num = 0, total_sum = 0;
    cin >> n;
    vll arr(n);
    rep(i, 0, n) {
        cin >> arr[i];
        total_sum+=arr[i];
        maximum_num = (arr[i] > maximum_num) ? arr[i] : maximum_num;
    }
    ll res = n * maximum_num - total_sum;
    cout << res;
    return 0;
}
