// Q : https://codeforces.com/group/at580CUioM/contest/736454/problem/C

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<ll> b(n), a(n, 0);

    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }

    int g = gcd(n, k);
    vector<bool> vis(n, false);

    for (int i = 0; i < g; i++) {
        vector<int> v;
        int cur = i;
        ll mn = 0;

        while (true) {
            vis[cur] = true;
            v.push_back(cur);

            int nxt = (cur + k) % n;
            ll val = a[cur] + b[nxt] - b[(nxt - 1 + n) % n];

            if (nxt == i) {
                if (val != 0) {
                    cout << -1 << '\n';
                    return 0;
                }
                break;
            }

            a[nxt] = val;
            mn = min(mn, val);
            cur = nxt;
        }

        for (int x : v) {
            a[x] -= mn;
        }
    }

    ll sum = 0;
    for (int i = 0; i < k; i++) {
        sum += a[(n - i) % n];
    }

    ll d = b[0] - sum;
    ll cnt = k / g;
    if (d < 0 || d % cnt != 0) {
        cout << -1 << '\n';
        return 0;
    }

    ll add = d / cnt;

    for (int i = 0; i < n; i += g) {
        a[i] += add;
    }

    for (int i = 0; i < n; i++) {
        cout << a[i] << (i + 1 == n ? '\n' : ' ');
    }

    return 0;
}
