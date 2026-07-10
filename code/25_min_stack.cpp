#include <bits/stdc++.h>
using namespace std;

// name=25_min_stack.cpp
class MinStack {
private:
    stack<int> s;
    stack<int> mins;
public:
    MinStack() {}
    void push(int x) {
        s.push(x);
        if (mins.empty() || x <= mins.top()) mins.push(x);
    }
    void pop() {
        if (s.empty()) return;
        if (s.top() == mins.top()) mins.pop();
        s.pop();
    }
    int top() { return s.top(); }
    int getMin() { return mins.top(); }
};

int main(){
    MinStack ms;
    ms.push(2); ms.push(0); ms.push(3); ms.push(0);
    cout << ms.getMin() << "\n"; // 0
    ms.pop(); cout << ms.getMin() << "\n"; // 0
    ms.pop(); cout << ms.getMin() << "\n"; // 0
    ms.pop(); cout << ms.getMin() << "\n"; // 2
    return 0;
}
