#include <bits/stdc++.h>
using namespace std;

// name=13_two_sum.cpp
vector<int> twoSum(const vector<int>& nums, int target) {
    unordered_map<int,int> mp; // value -> index
    for (int i = 0; i < (int)nums.size(); ++i) {
        int need = target - nums[i];
        auto it = mp.find(need);
        if (it != mp.end()) return {it->second, i};
        mp[nums[i]] = i;
    }
    return {}; // not found
}

int main(){
    vector<int> nums = {2,7,11,15};
    int target = 9;
    auto res = twoSum(nums, target);
    if (!res.empty()) cout << res[0] << " " << res[1] << "\n";
    else cout << "No solution\n";
    return 0;
}
