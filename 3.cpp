#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        map<int, int> cnt;
        for (int x : a) cnt[x]++;

        if (cnt.size() == 1) {
            cout << "YES\n";
        } 
        else if (cnt.size() == 2) {
            vector<int> c;
            for (auto p : cnt) c.push_back(p.second);
            int x = (n + 1) / 2, y = n / 2;
            if ((c[0] == x && c[1] == y) || (c[0] == y && c[1] == x))
                cout << "YES\n";
            else
                cout << "NO\n";
        } 
        else {
            cout << "NO\n";
        }
    }
}
