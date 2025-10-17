#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int t;
    cin>>t;
    while(t--) {
        int n;
        cin>>n;
        vector<int> arr(n); 
        for(int i=0;i<n;i++) {
            cin>>arr[i];
        }
        for(int i=0;i<n-1;i++) {
            for(int j=i+1;j<n;j++) {
                if(arr[i]>arr[j]) {
                    int temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
            }
        }
        for(int i=0;i<n;i++) {
            int count = 1;
            int current = arr[i];
            int j = i+1;
            while(j<n && arr[j]==current) {
                count++;
                j++;
            }
            cout<<count<<"\n";
            i=j-1;
        }

    }
    return 0;
}