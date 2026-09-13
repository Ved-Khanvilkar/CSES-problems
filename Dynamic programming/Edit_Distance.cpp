/**
 *    Author:  Ved Khanvilkar (Brute2OP)
 *    i am just here to improve my problem solving skills
 **/
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define nline "\n"
#define pb push_back
#define f first
#define s second
#define read(arr)       \
    for (auto &i : arr) \
        cin >> i;
#define read2d(arr)       \
    for (auto &i : arr)   \
        for (auto &j : i) \
            cin >> j;
#define debug(x)         \
    cerr << #x << " = "; \
    _print(x);           \
    cerr << endl;
#define all(x) (x).begin(), (x).end()
// debugger statement

const int MOD = 1e9 + 7;
void _print(int x) { cerr << x; }
void _print(long long x) { cerr << x; }
void _print(unsigned x) { cerr << x; }
void _print(unsigned long x) { cerr << x; }
void _print(unsigned long long x) { cerr << x; }
void _print(float x) { cerr << x; }
void _print(double x) { cerr << x; }
void _print(long double x) { cerr << x; }
void _print(char x) { cerr << '\'' << x << '\''; }
void _print(const char *x) { cerr << '"' << x << '"'; }
void _print(const string &x) { cerr << '"' << x << '"'; }
void _print(bool x) { cerr << (x ? "true" : "false"); }

template <typename T, typename V>
void _print(const pair<T, V> &p)
{
    cerr << "(";
    _print(p.first);
    cerr << ", ";
    _print(p.second);
    cerr << ")";
}

template <typename T>
void _print(const vector<T> &v)
{
    cerr << "[ ";
    for (const auto &i : v)
        _print(i), cerr << " ";
    cerr << "]";
}

template <typename T>
void _print(const set<T> &s)
{
    cerr << "{ ";
    for (const auto &i : s)
        _print(i), cerr << " ";
    cerr << "}";
}

template <typename T>
void _print(const multiset<T> &s)
{
    cerr << "{ ";
    for (const auto &i : s)
        _print(i), cerr << " ";
    cerr << "}";
}

template <typename T, typename V>
void _print(const map<T, V> &m)
{
    cerr << "{ ";
    for (const auto &i : m)
        _print(i), cerr << " ";
    cerr << "}";
}
const int inf = 1e9;
void mini(int &a, int b)
{
    a = min(a, b);
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string a, b;
    cin >> a >> b;
    int n = a.length();
    int m = b.length();
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, inf));
    dp[0][0] = 0;
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= m; j++)
        {
            int curr = dp[i][j];
            // add, insert
            if (j != m)
                mini(dp[i][j + 1], curr + 1);
            // remove ,replace;
            if (i != n)
                mini(dp[i + 1][j], curr + 1);
            // match..dont need to add operation..
            if (i != n && j != m)
                mini(dp[i + 1][j + 1], curr + (a[i] != b[j]));
        }
    }
    cout << dp[n][m] << '\n';

    return 0;
}
