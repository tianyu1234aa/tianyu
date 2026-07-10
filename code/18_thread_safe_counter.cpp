#include <bits/stdc++.h>
#include <atomic>
using namespace std;

// name=18_thread_safe_counter.cpp
class ThreadSafeCounter {
private:
    atomic<int> cnt;
public:
    ThreadSafeCounter(): cnt(0) {}
    void increment() { cnt.fetch_add(1, memory_order_relaxed); }
    int get() const { return cnt.load(memory_order_relaxed); }
};

int main(){
    ThreadSafeCounter c;
    const int N = 100000;
    vector<thread> threads;
    int tcount = 4;
    for (int i = 0; i < tcount; ++i) {
        threads.emplace_back([&]{ for (int j=0;j<N;++j) c.increment(); });
    }
    for (auto &th: threads) th.join();
    cout << "counter = " << c.get() << "\n"; // expected 4*N
    return 0;
}
