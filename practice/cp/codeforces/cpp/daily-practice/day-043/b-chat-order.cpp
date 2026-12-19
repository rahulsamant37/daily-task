/*
Problem: B. Chat Order
Contest: Codeforces - VK Cup 2016 - Qualification Round 1
URL: https://codeforces.com/problemset/problem/637/B
Time limit: 3000
Memory limit: 256
*/
#include <bits/stdc++.h>
#include <deque>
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
    cin >> n;
    vector<string> arr(n);
    rep(i, 0, n) cin >> arr[i];
    unordered_set<string> ump;
    for (int i = n-1; i>=0; i--) {
        if (ump.insert(arr[i]).second) {
            cout << arr[i] << endl;
        }
    }
    return 0;
}
