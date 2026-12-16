/*
Problem: C. Make It Good
Contest: Codeforces - Codeforces Round 656 (Div. 3)
URL: https://codeforces.com/problemset/problem/1385/C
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

bool isGood(vi &arr, int start) {
    int l = start;
    int r = arr.size() - 1;
    int prev = INT_MIN;
    while (l <= r) {
        int curr;
        if (arr[l] <= arr[r]) {
            curr = arr[l];
            l++;
        }
        else {
            curr = arr[r];
            r--;
        }
        if (curr < prev) {
            return false;
        }
        prev = curr;
    }
    return true;
}

void solve() {
    int n;
    cin >> n;
    vi arr(n);
    rep(i, 0, n) cin >> arr[i];
    int l = 0;
    int r = n - 1;
    int ans = n - 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;

        if (isGood(arr, mid)) {
            ans = mid;
            r = mid - 1;
        }
        else {
            l = mid + 1;
        }
    }
    cout << ans << endl;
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
