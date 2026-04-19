#include <bits/stdc++.h>
using namespace std;

int main() {
    // 43. Stack
    stack<int> st;
    st.push(1); st.push(2);
    cout << st.top() << "\n";

    // 44. Queue
    queue<int> q;
    q.push(1); q.push(2);
    cout << q.front() << "\n";

    // 45. Deque
    deque<int> d;
    d.push_front(1);
    d.push_back(2);
    cout << d.front() << " " << d.back();
}
