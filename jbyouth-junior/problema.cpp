// Q : https://codeforces.com/group/at580CUioM/contest/736454/problem/A

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    ll m;
    cin >> n >> m;
    ll prev, ans = 0;
    cin >> prev;

    ans = (prev == 0 ? m : prev);

    for (int i = 1; i < n; i++) {
        ll x;
        cin >> x;

        ll d = (x - prev + m) % m;
        if (!d) d = m;

        ans += d;
        prev = x;
    }

    cout << ans << '\n';

    return 0;
}