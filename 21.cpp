#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;
    while(t--) {
        long long n;
        cin>>n;
        if(n%2==0) {
            if(n%4==0) {
                cout<<"Even";
            }
            else {
                cout<<"Same";
            }
        }
        else {
            cout<<"Odd";
        }
        cout<<"\n";
    }
}