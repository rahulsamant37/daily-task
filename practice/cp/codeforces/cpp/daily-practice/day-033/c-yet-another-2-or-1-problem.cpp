/*
Problem: C. Yet Another ÷2 or +1 Problem
Contest: Codeforces - TheForces Round #24 (DIV3-Forces)
URL: https://codeforces.com/gym/104683/problem/C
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

bool check_palindrome(const string &str) {
    int l = 0;
    int r = str.size() - 1;
    while (l < r) {
        if (str[l] != str[r]) {
            return false;
        }

        l++;
        r--;
    }
    return true;
}

void solve() {
    int n, k;
    cin >> n >> k;
    string str;
    cin >> str;
    while(k--) {
        bool same = true;
        for (char ch : str) {
            if (ch != str[0]) {
                same = false;
                break;
            }
        }
        if (same) {
            str.append(k+1, str[0]);
            break;
        }
        if (check_palindrome(str)) {
            str.push_back(str.back());
            n++;
        } else {
            str.resize(str.size()/2);
        }
    }
    for (char ch: str) {
        cout << ch;
    }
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
