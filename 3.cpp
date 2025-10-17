#include <bits/stdc++.h>
using namespace std;

void solution() {
    int n;
    cin >> n;
    int evencount = 0, oddcount = 0, positivecount = 0, negativecount = 0;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x % 2 == 0) evencount++;
        else oddcount++;
        if (x > 0) positivecount++;
        else if (x < 0) negativecount++;
    }

    cout << "Even: " << evencount << "\n";
    cout << "Odd: " << oddcount << "\n";
    cout << "Positive: " << positivecount << "\n";
    cout << "Negative: " << negativecount << "\n";
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    solution(); 
    return 0;
}
