/**
 *    Author:  Ved Khanvilkar (Brute2OP)
 *    created: 02.07.2025 22:35:00
**/
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define nline "\n"
#define pb push_back
#define f first
#define s second
#define debug(x) cerr << #x << " = "; _print(x); cerr << endl;
#define all(x) (x).begin(), (x).end()
//debugger statement 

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
void _print(const pair<T, V> &p) {
    cerr << "("; _print(p.first); cerr << ", "; _print(p.second); cerr << ")";
}

template <typename T>
void _print(const vector<T> &v) {
    cerr << "[ ";
    for (const auto &i : v) _print(i), cerr << " ";
    cerr << "]";
}

template <typename T>
void _print(const set<T> &s) {
    cerr << "{ ";
    for (const auto &i : s) _print(i), cerr << " ";
    cerr << "}";
}

template <typename T>
void _print(const multiset<T> &s) {
    cerr << "{ ";
    for (const auto &i : s) _print(i), cerr << " ";
    cerr << "}";
}

template <typename T, typename V>
void _print(const map<T, V> &m) {
    cerr << "{ ";
    for (const auto &i : m) _print(i), cerr << " ";
    cerr << "}";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; ++i)
        cin >> a[i];

    ll moves = 0;
    for (int i = 1; i < n; ++i) {
        if (a[i] < a[i - 1]) {
            moves += (a[i - 1] - a[i]);
            a[i] = a[i - 1];
        }
    }

    cout << moves << nline;
        

    return 0;
}