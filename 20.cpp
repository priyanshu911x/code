#include <bits/stdc++.h>
using namespace std;
void solution() {
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++) {
      cin>>arr[i];
    }
    sort(arr.begin(), arr.end());
    for(int i=0;i<n;i++) {
      cout<<arr[i] <<" ";
    }
    cout<<"\n";
}
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T;
    cin >> T;
    while (T--) {
      solution();
    }
    return 0;
} 