#include <iostream>
#include <queue>
using namespace std;
void interleave(queue<int>& q) {
int n = q.size() / 2;
queue<int> q1;
for (int i = 0; i < n; i++) {
q1.push(q.front());
q.pop();
}
while (!q1.empty()) {
q.push(q1.front()); q1.pop();
q.push(q.front()); q.pop();
}
}
int main() {
queue<int> q;
int arr[] = {4, 7, 11, 20, 5, 9};
for (int x : arr) q.push(x);
interleave(q);
while (!q.empty()) { cout << q.front() << " "; q.pop(); }
}