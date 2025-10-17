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
        int mn = *min_element(arr.begin(), arr.end());
        int freq = count(arr.begin(), arr.end(), mn); 

        if(freq %2 != 0) {
            cout<<"Lucky"<<"\n";
        }
        else {
            cout<<"Unlucky"<<"\n";
        }
    }
    return 0;

}