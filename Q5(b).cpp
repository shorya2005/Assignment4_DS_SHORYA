#include <iostream>
#include <queue>
using namespace std;
class Stack {
queue<int> q;
public:
void push(int x) {
q.push(x);
for (int i = 0; i < q.size() - 1; i++) {
q.push(q.front());
q.pop();
}
}
int pop() {
if (q.empty()) return -1;
int res = q.front(); q.pop();
return res;
}
};
int main() {
Stack s;
s.push(1); s.push(2); s.push(3);
cout << s.pop() << endl;
cout << s.pop() << endl;
}