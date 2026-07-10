#include <bits/stdc++.h>
using namespace std;

// name=17_is_palindrome.cpp
bool isAlnum(char c) {
    return isalnum(static_cast<unsigned char>(c));
}

bool isPalindrome(const string& s) {
    int i = 0, j = (int)s.size() - 1;
    while (i < j) {
        while (i < j && !isAlnum(s[i])) ++i;
        while (i < j && !isAlnum(s[j])) --j;
        if (i < j) {
            if (tolower(s[i]) != tolower(s[j])) return false;
            ++i; --j;
        }
    }
    return true;
}

int main(){
    vector<string> tests = {"A man, a plan, a canal: Panama", "race a car", "", "0P"};
    for (auto &t: tests) cout << t << " -> " << (isPalindrome(t) ? "true" : "false") << '\n';
    return 0;
}
