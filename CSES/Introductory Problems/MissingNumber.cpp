#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long expectedSum = n * (n + 1) / 2;
    long long actualSum = 0;

    for (int i = 0; i < n - 1; i++) {
        long long number;
        cin >> number;
        actualSum += number;
    }

    cout << expectedSum - actualSum << '\n';

    return 0;
}