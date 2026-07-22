#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> a(n + 1), b(n + 1), pref(n + 1);

    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> b[i];

    for (int i = 1; i <= n; i++)
        pref[i] = pref[i - 1] + a[i] * b[i];

    long long ans = pref[n];

    for (int c = 1; c <= n; c++) {

        long long cur = a[c] * b[c];

        ans = max(ans, pref[c - 1] + cur + pref[n] - pref[c]);

        int l = c - 1;
        int r = c + 1;

        while (l >= 1 && r <= n) {

            cur += a[l] * b[r] + a[r] * b[l];

            long long total =
                pref[l - 1] +
                cur +
                pref[n] - pref[r];

            ans = max(ans, total);

            l--;
            r++;
        }
    }

    for (int c = 1; c < n; c++) {

        long long cur =
            a[c] * b[c + 1] +
            a[c + 1] * b[c];

        ans = max(ans,
                  pref[c - 1] +
                  cur +
                  pref[n] - pref[c + 1]);

        int l = c - 1;
        int r = c + 2;

        while (l >= 1 && r <= n) {

            cur += a[l] * b[r] + a[r] * b[l];

            long long total =
                pref[l - 1] +
                cur +
                pref[n] - pref[r];

            ans = max(ans, total);

            l--;
            r++;
        }
    }

    cout << ans;
}