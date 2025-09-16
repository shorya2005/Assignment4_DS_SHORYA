#include <iostream>
using namespace std;
#define SIZE 5
class Queue {
int arr[SIZE], front, rear;
public:
Queue() { front = -1; rear = -1; }
void enqueue(int x) {
if (rear == SIZE - 1) cout << "Queue is Full\n";
else {
if (front == -1) front = 0;
arr[++rear] = x;
}
}
void dequeue() {
if (front == -1 || front > rear) cout << "Queue is Empty\n";
else cout << "Dequeued: " << arr[front++] << endl;
}
bool isEmpty() { return (front == -1 || front > rear); }
bool isFull() { return rear == SIZE - 1; }
void display() {
if (isEmpty()) cout << "Queue is Empty\n";
else {
cout << "Queue: ";
for (int i = front; i <= rear; i++) cout << arr[i] << " ";
cout << endl;
}
}
void peek() {
if (isEmpty()) cout << "Queue is Empty\n";
else cout << "Front: " << arr[front] << endl;
}
};
int main() {
Queue q;
int choice, val;
while (true) {
cin >> choice;
cout << "1.Enqueue 2.Dequeue 3.isEmpty 4.isFull 5.Display 6.Peek 7.Exit\n";
if (choice == 1) { cin >> val; q.enqueue(val); }
else if (choice == 2) q.dequeue();
else if (choice == 3) cout << q.isEmpty() << endl;
else if (choice == 4) cout << q.isFull() << endl;
else if (choice == 5) q.display();
else if (choice == 6) q.peek();
else break;
}
}