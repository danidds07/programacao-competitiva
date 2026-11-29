#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long x;
    cin >> n >> x;

    vector<long long> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    long long count = 0;
    long long sum = 0;
    int l = 0;

    for (int r = 0; r < n; r++) {
        sum += arr[r];

        while (sum > x && l <= r) {
            sum -= arr[l];
            l++;
        }
        if (sum == x) count++;
    }
    cout << count << "\n";
}