#include <bits/stdc++.h>
using namespace std;

// name=28_kth_largest_quickselect.cpp
int partition_vec(vector<int>& a, int l, int r) {
    int pivot = a[r];
    int i = l;
    for (int j = l; j < r; ++j) {
        if (a[j] > pivot) { // for k-th largest, put larger to left
            swap(a[i++], a[j]);
        }
    }
    swap(a[i], a[r]);
    return i;
}

int quickSelect(vector<int>& a, int l, int r, int k) {
    if (l == r) return a[l];
    int p = partition_vec(a, l, r);
    int cnt = p - l + 1; // number of elements >= pivot in [l..p]
    if (k == cnt) return a[p];
    else if (k < cnt) return quickSelect(a, l, p - 1, k);
    else return quickSelect(a, p + 1, r, k - cnt);
}

int findKthLargest(vector<int>& nums, int k) {
    return quickSelect(nums, 0, (int)nums.size() - 1, k);
}

int main(){
    vector<int> v = {3,2,1,5,6,4};
    cout << findKthLargest(v, 2) << '\n'; // 5
    return 0;
}
