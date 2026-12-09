/*
Problem: Marble Collection
Contest: CodeChef - START268D
URL: https://www.codechef.com/START268D/problems/MARBLECOLL
Time limit: 1000
Memory limit: 256
*/
#include <bits/stdc++.h>
#include <climits>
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
    vi arr(n);
    int mn = INT_MAX, sum = 0;
    rep(i,0,n) {
        cin >> arr[i];
        if (mn>arr[i]) mn = arr[i];
    }
    rep(i,0,n) {
        if (2*mn>arr[i]) {
            sum+=arr[i];
        } else {
            sum+=2*mn;
        }
    }
    cout << sum << endl;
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
