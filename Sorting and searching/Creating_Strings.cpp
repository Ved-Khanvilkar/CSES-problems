/**
 *    Author:  Ved Khanvilkar (Brute2OP)
 *    created: 26.05.2026 23:11:00
 **/
#include <bits/stdc++.h>
using namespace std;

#define FAST_IO                       \
    ios_base::sync_with_stdio(false); \
    cin.tie(nullptr);                 \
    cout.tie(nullptr);
#define rep(i, n) for (int i = 0; i < n; ++i)
#define rrep(i, n) for (int i = n - 1; i >= 0; --i)
#define forr(i, a, b) for (int i = a; i <= b; ++i)
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define pm cout << "-1\n"
#define out(x) cout << x << '\n'
#define all(x) x.begin(), x.end()
#define len(x) (int)(x.size())
#define pb push_back
#define eb emplace_back
#define f first
#define s second
#define PI 3.141592653589793
#define MOD 1000000007
int popcnt(int x) { return __builtin_popcount(x); }
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<pii> vpi;
typedef map<int, int> mii;
#ifdef localenv
#define debug(x)         \
    cerr << #x << " = "; \
    _print(x);           \
    cerr << endl;
#else
#define debug(x)
#endif
void _print(int t) { cerr << t; }
void _print(ll t) { cerr << t; }
void _print(string t) { cerr << t; }
void _print(char t) { cerr << t; }
void _print(double t) { cerr << t; }
template <class T, class V>
void _print(pair<T, V> p);
template <class T>
void _print(vector<T> v);
template <class T>
void _print(set<T> v);
template <class T>
void _print(multiset<T> v);
template <class T, class V>
void _print(map<T, V> v);
template <class T, class V>
void _print(pair<T, V> p)
{
    cerr << "{";
    _print(p.f);
    cerr << ",";
    _print(p.s);
    cerr << "}";
}
template <class T>
void _print(vector<T> v)
{
    cerr << "[ ";
    for (T i : v)
    {
        _print(i);
        cerr << " ";
    }
    cerr << "]";
}
template <class T>
void _print(set<T> v)
{
    cerr << "[ ";
    for (T i : v)
    {
        _print(i);
        cerr << " ";
    }
    cerr << "]";
}
template <class T>
void _print(multiset<T> v)
{
    cerr << "[ ";
    for (T i : v)
    {
        _print(i);
        cerr << " ";
    }
    cerr << "]";
}
template <class T, class V>
void _print(map<T, V> v)
{
    cerr << "[ ";
    for (auto i : v)
    {
        _print(i);
        cerr << " ";
    }
    cerr << "]";
}
vector<string> ans;
void helper(int idx, int size, vector<int> &freq, string curr)
{
    if (idx == size)
    {
        ans.push_back(curr);
        return;
    }
    for (int i = 0; i < 26; i++)
    {
        if (freq[i])
        {
            freq[i]--;
            helper(idx + 1, size, freq, curr + char(i + 'a'));
            freq[i]++;
        }
    }
}
int32_t main()
{
    FAST_IO
    string s;
    cin >> s;
    vector<int> freq(26);
    for (auto &x : s)
    {
        freq[x - 'a']++;
    }
    helper(0, s.size(), freq, "");
    cout << ans.size() << '\n';
    for (auto x : ans)
        cout << x << '\n';
    

    return 0;
}