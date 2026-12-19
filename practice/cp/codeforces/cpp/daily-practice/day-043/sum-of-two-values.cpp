/*
Problem: Sum of Two Values
Contest: CSES - CSES Problem Set
URL: https://cses.fi/problemset/task/1640/
Time limit: 1000
Memory limit: 512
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
    int n;
    ll x;
    cin >> n >> x;
    vector<pair<ll, int>> arr(n);
    rep(i, 0, n) {
        cin >> arr[i].first;
        arr[i].second = i + 1;
    }
    sort(all(arr));
    int l = 0, r = n - 1;
    while (l < r) {
        ll cur = arr[l].first + arr[r].first;
        if (cur == x) {
            cout << arr[l].second << " " << arr[r].second;
            return 0;
        }
        else if (cur < x) {
            l++;
        }
        else {
            r--;
        }
    }
    cout << "IMPOSSIBLE";
    return 0;
}
