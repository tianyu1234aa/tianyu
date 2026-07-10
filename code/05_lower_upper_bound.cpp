#include <bits/stdc++.h>
using namespace std;

// name=05_lower_upper_bound.cpp
// Find lower_bound (first >= target) and upper_bound (first > target)

int lower_bound_idx(const vector<int>& a, int target) {
    int l = 0, r = (int)a.size(); // [l, r)
    while (l < r) {
        int m = l + (r - l) / 2;
        if (a[m] < target) l = m + 1;
        else r = m;
    }
    return l; // first index with a[idx] >= target, or a.size() if none
}

int upper_bound_idx(const vector<int>& a, int target) {
    int l = 0, r = (int)a.size();
    while (l < r) {
        int m = l + (r - l) / 2;
        if (a[m] <= target) l = m + 1;
        else r = m;
    }
    return l; // first index with a[idx] > target
}

int main() {
    vector<int> a = {1,2,2,3,5,7};
    int t = 2;
    cout << "lower_bound(" << t << ") = " << lower_bound_idx(a,t) << "\n";
    cout << "upper_bound(" << t << ") = " << upper_bound_idx(a,t) << "\n";
    return 0;
}
