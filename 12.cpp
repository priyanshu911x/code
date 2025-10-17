#include <bits/stdc++.h>
using namespace std;
int freq[1000100];
int main() {
    int t;
    cin>>t;
    while(t--) {
        int n;
        cin>>n;
        int arr[n];
        int unique_element = 0;
        for(int i=0;i<n;i++) {
            cin>>arr[i];
            freq[arr[i]]++;
            if(freq[arr[i]]==1) {
                unique_element++;
            }
        }
        cout<<unique_element<<endl;
        for(int i=0;i<n;i++) {
            freq[arr[i]]=0;
        }
    }
}