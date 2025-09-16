#include <iostream>
#include <queue>
using namespace std;
class Stack {
queue<int> q1, q2;
public:
void push(int x) { q1.push(x); }
int pop() {
if (q1.empty()) return -1;
while (q1.size() > 1) {
q2.push(q1.front());
q1.pop();
}
int res = q1.front(); q1.pop();
swap(q1, q2);
return res;
}
};
int main() {
Stack s;
s.push(1); s.push(2); s.push(3);
cout << s.pop() << endl;
cout << s.pop() << endl;
}