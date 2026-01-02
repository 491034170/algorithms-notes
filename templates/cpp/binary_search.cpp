/*
 * Template: Binary Search (lower_bound / upper_bound style)
 * Usage notes:
 * - lower_bound: first index i such that a[i] >= x
 * - upper_bound: first index i such that a[i] >  x
 */
#include <bits/stdc++.h>
using namespace std;

int lower_bound_idx(const vector<int>& a, int x) {
    int l = 0, r = (int)a.size(); // [l, r)
    while (l < r) {
        int m = l + (r - l) / 2;
        if (a[m] >= x) r = m;
        else l = m + 1;
    }
    return l;
}

int upper_bound_idx(const vector<int>& a, int x) {
    int l = 0, r = (int)a.size(); // [l, r)
    while (l < r) {
        int m = l + (r - l) / 2;
        if (a[m] > x) r = m;
        else l = m + 1;
    }
    return l;
}
