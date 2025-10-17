#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;
    while(t--) {
    int n;
    cin>>n;
    int reversed_num = 0;
    int num = n;
    while(num!=0) {
        int remainder = num%10;
        cout<<remainder<<" ";
        num /= 10;
    }
    cout<<endl;
    return 0;
}
}