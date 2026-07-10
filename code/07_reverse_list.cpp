#include <bits/stdc++.h>
using namespace std;

// name=07_reverse_list.cpp
struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x): val(x), next(nullptr) {}
};

ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr;
    ListNode* cur = head;
    while (cur) {
        ListNode* nxt = cur->next;
        cur->next = prev;
        prev = cur;
        cur = nxt;
    }
    return prev;
}

int main(){
    // Example: 1->2->3 -> reversed 3->2->1
    ListNode* a = new ListNode(1);
    a->next = new ListNode(2);
    a->next->next = new ListNode(3);
    ListNode* r = reverseList(a);
    while (r) { cout << r->val; if (r->next) cout << "->"; r = r->next; }
    cout << "\n";
    return 0;
}
