/*
Problem: C - Base Anagrams
Contest: AtCoder - AtCoder Beginner Contest 491 (Promotion of Engineer Guild Fes)
URL: https://atcoder.jp/contests/abc491/tasks/abc491_c
Time limit: 2000
Memory limit: 1024
*/
#include <algorithm>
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

string convert(int n, int b) {
    string ans = "";

    while (n > 0) {
        ans += to_string(n % b);
        n /= b;
    }

    reverse(ans.begin(), ans.end());
    return ans;
}

int main() {
    setup_io();
    string str;
    int b;
    cin >> str >> b;
    sort(all(str));
    string original = str;
    while (true) {
        if (str[0] != '0') {
            int n = stoi(str);
            string temp = convert(n, b);
            sort(all(temp));
            if (temp == original) {
                cout << n << endl;
            }
        }
        if (!next_permutation(all(str))) {
            break;
        }
    }
    return 0;
}
