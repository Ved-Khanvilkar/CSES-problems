/**
 *    Author:  Ved Khanvilkar (Brute2OP)
 *    created: 23.10.2025 22:39:00
**/
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define nline "\n"
#define pb push_back
#define f first
#define s second
#define MOD 1e9 + 7
#define read(arr) for(auto &i : arr) cin >> i;
#define read2d(arr) for(auto &i : arr) for(auto &j : i) cin >> j;
#define debug(x) cerr << #x << " = "; _print(x); cerr << endl;
#define all(x) (x).begin(), (x).end()
//debugger statement 

// const int MOD = 1e9 + 7;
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
    int n;
    cin >> n;
    if(n == 3 || n == 2 ) {
        cout << "NO SOLUTION" << "\n";
        return 0;
    }
    else if(n == 1) {
        cout << 1 << endl; 
        return 0;
    }
    else {
    vector<int> even, odd;
    for(int i = 1; i <= n; i++) {
        if(i % 2 == 0 ) even.push_back(i);
        else odd.push_back(i);
    }
    for(int i = 0; i < even.size(); i++) {
        cout << even[i] << " ";
    }
    for(int i = 0; i < odd.size(); i++) {
        cout << odd[i] << " ";
    }
}
    return 0;
}