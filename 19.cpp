#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;
    while(t--) {

        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i=0;i<n;i++) {
            cin>>arr[i];
        }
        for(int i=0;i<n;i++) {
            if(arr[i]<=10) {
                cout<<"A["<<i<<"] = " << arr[i]<<"\n";
            }
        }
    }
}