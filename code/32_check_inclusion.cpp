#include <bits/stdc++.h>
using namespace std;

// name=32_check_inclusion.cpp
bool checkInclusion(const string& t, const string& s) {
    if (t.size() > s.size()) return false;
    vector<int> need(26,0), window(26,0);
    for (char c: t) need[c-'a']++;
    int required = 0;
    for (int i = 0; i < 26; ++i) if (need[i] > 0) ++required;
    int formed = 0;
    int l = 0;
    for (int r = 0; r < (int)s.size(); ++r) {
        int c = s[r]-'a';
        window[c]++;
        if (window[c] == need[c] && need[c] > 0) ++formed;
        if (r - l + 1 > (int)t.size()) {
            int d = s[l]-'a';
            if (window[d] == need[d] && need[d] > 0) --formed;
            window[d]--;
            ++l;
        }
        if (formed == required) return true;
    }
    return false;
}

int main(){
    cout << checkInclusion("ab", "eidbaooo") << '\n'; // 1
    cout << checkInclusion("ab", "eidboaoo") << '\n'; // 0
    return 0;
}
