/*
 * Template: Sliding Window (generic pattern)
 * Goal: Maintain a window [l, r] that satisfies some condition.
 * Replace `ok()` and `add/remove` with your problem logic.
 */
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> a;
    // TODO: read input into a

    int n = (int)a.size();
    int l = 0;
    // Example state variables:
    long long state = 0;

    auto add = [&](int idx) {
        // TODO
        state += a[idx];
    };
    auto remove_ = [&](int idx) {
        // TODO
        state -= a[idx];
    };
    auto ok = [&]() -> bool {
        // TODO: window satisfies condition?
        return true;
    };

    long long best = 0;
    for (int r = 0; r < n; r++) {
        add(r);
        while (!ok() && l <= r) {
            remove_(l);
            l++;
        }
        // TODO: update answer with current window
        best = max(best, state);
    }
    cout << best << "\n";
    return 0;
}
