#include <bits/stdc++.h>
using namespace std;
int factorial (int n) {
    int fact = 1;
    for(int i=2;i<=n;i++) 
        fact = fact * i;
    
    return fact;
}

int main() {
    int n1,n2;
    cin>>n1>>n2;
    int fact1 = factorial(n1);
    int fact2 = factorial(n2);
       cout << "Factorial of " << n1 << " = " << fact1 << endl;
    cout << "Factorial of " << n2 << " = " << fact2 << endl;
}