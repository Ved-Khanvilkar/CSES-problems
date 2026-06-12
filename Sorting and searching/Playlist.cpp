#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a)
        cin >> x;

    map<long long, int> mp;
    int ans = 0,start = 0;

    for (int i = 0; i < n; i++)
    {
        if (mp.count(a[i])) {// count or contains.. both are the same.. in c++ .. stl 
            start = max(start, mp[a[i]] + 1);
        }
        mp[a[i]] = i;
        ans = max(ans, i - start + 1);
    }

    cout << ans << "\n";
    return 0;
}
