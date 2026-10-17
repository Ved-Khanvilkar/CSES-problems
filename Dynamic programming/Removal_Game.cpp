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
long long dp[5005][5005];
long long rec(int i, int j, vector<long long> &v, vector<vector<long long>> &dp)
{
    if (i > j)
        return 0;
    if (dp[i][j] != -1)
        return dp[i][j];
    long long firstpos = v[i] + min(rec(i + 2, j, v, dp), rec(i + 1, j - 1, v, dp));
    long long secondpos = v[j] + min(rec(i + 1, j - 1, v, dp), rec(i, j - 2, v, dp));
    return dp[i][j] = max(firstpos, secondpos);
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    // recursive code
    int n;
    cin >> n;
    vector<long long> v(n);
    for (auto &x : v)
        cin >> x;
    vector<vector<long long>> dp(
        n, vector<long long>(n, -1));
    cout << rec(0, n - 1, v, dp);

    /* (iterative code)

    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &x : v)
        cin >> x;
    vector<vector<long long>> dp(n, vector<long long>(n));
    // dp[i][j] == from range [i, j] how much would player one scores considering what he can do int the next moves..best possible
    // by also trying to optimize the second player score on the second operation..
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = i; j < n; j++)
        {
            if (i == j)
                dp[i][j] = v[i];
            else if (j == i + 1)
            {
                dp[i][j] = max(v[i], v[j]);
            }
            else
            {
                dp[i][j] = max(v[i] + min(dp[i + 2][j], dp[i + 1][j - 1]), v[j] + min(dp[i + 1][j - 1], dp[i][j - 2]));
            }
        }
    }
    cout << dp[0][n - 1] << '\n';
    */
    return 0;
}