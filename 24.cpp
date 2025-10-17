#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];

    // find min and max indices
    int minIndex = 0, maxIndex = 0;
    for(int i = 1; i < n; i++) {
        if(arr[i] < arr[minIndex]) minIndex = i;
        if(arr[i] > arr[maxIndex]) maxIndex = i;
    }

    // swap min and max
    swap(arr[minIndex], arr[maxIndex]);

    // print result
    for(int x : arr) cout << x << " ";
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int T;
    cin >> T;
    while(T--) solve();
}