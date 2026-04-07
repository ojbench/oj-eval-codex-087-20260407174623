#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long D, n_in;
    if (!(cin >> D >> n_in)) return 0;

    long long n = n_in;
    long long pos = 1;
    for (long long level = 1; level <= D - 1; ++level) {
        if (n & 1LL) {
            pos = pos * 2; // left
            n = (n + 1) / 2;
        } else {
            pos = pos * 2 + 1; // right
            n = n / 2;
        }
    }

    cout << pos << n;

    vector<long long> curr;
    curr.push_back(n_in);
    for (long long level = 1; level <= D - 1; ++level) {
        vector<long long> nxt;
        nxt.reserve(curr.size() * 2);
        for (long long k : curr) {
            long long left = (k + 1) / 2;
            long long right = k / 2;
            nxt.push_back(left);
            nxt.push_back(right);
        }
        curr.swap(nxt);
    }
    for (size_t i = 0; i < curr.size(); ++i) {
        if (i) cout << ' ';
        cout << (curr[i] & 1LL);
    }
    cout << n;
    return 0;
}
