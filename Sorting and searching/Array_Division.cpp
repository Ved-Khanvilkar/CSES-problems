/**
 *    Author:  Ved Khanvilkar (Brute2OP)
 *    created: 26.05.2026 18:16:00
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
bool possible(int k, vector<int> &v, long long mid)
{
    long long curr = 0;
    int parts = 1;
    for (auto x : v)
    {
        if (x > mid)
            return false;
        if (curr + x <= mid)
            curr += x;
        else
        {
            parts++;
            curr = x;
        }
    }
    return parts <= k;
}
int32_t main()
{
    FAST_IO
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    long long low = 0;
    long long high = 1e18;
    long long ans = 1e15;
    // while learning about binary search on decimals i got to know if we know the number of iteration for the bs that is log(search space)
    //  here it is log (1e18) ~ 60 .. so lets take 62 as number of iteration
    //  so we can replace the while loop with the for loop of 62 iterations
    int its = 62;
    for (int i = 0; i < its; i++)
    {
        long long mid = low + (high - low) / 2;
        if (possible(k, v, mid))
        {
            ans = mid;
            high = mid - 1;
        }
        else
            low = mid + 1;
    }
    cout << ans << '\n';
    return 0;
}