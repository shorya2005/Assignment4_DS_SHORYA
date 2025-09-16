#include <iostream>
using namespace std;
#define SIZE 5

class CircularQueue {
    int arr[SIZE], front, rear;
public:
    CircularQueue() { front = -1; rear = -1; }

    void enqueue(int x) {
        if ((rear + 1) % SIZE == front) {
            cout << "Queue is Full\n";
        } else if (front == -1) {
            front = rear = 0;
            arr[rear] = x;
        } else {
            rear = (rear + 1) % SIZE;
            arr[rear] = x;
        }
    }

    void dequeue() {
        if (front == -1) {
            cout << "Queue is Empty\n";
        } else if (front == rear) {
            cout << "Dequeued: " << arr[front] << endl;
            front = rear = -1;
        } else {
            cout << "Dequeued: " << arr[front] << endl;
            front = (front + 1) % SIZE;
        }
    }

    bool isEmpty() { return front == -1; }
    bool isFull() { return (rear + 1) % SIZE == front; }

    void display() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
        } else {
            cout << "Queue: ";
            int i = front;
            while (true) {
                cout << arr[i] << " ";
                if (i == rear) break;
                i = (i + 1) % SIZE;
            }
            cout << endl;
        }
    }

    void peek() {
        if (isEmpty()) cout << "Queue is Empty\n";
        else cout << "Front: " << arr[front] << endl;
    }
};

int main() {
    CircularQueue cq;
    int choice, val;
    while (true) {
        cout << "1.Enqueue 2.Dequeue 3.isEmpty 4.isFull 5.Display 6.Peek 7.Exit\n";
        cin >> choice;
        if (choice == 1) { cin >> val; cq.enqueue(val); }
        else if (choice == 2) cq.dequeue();
        else if (choice == 3) cout << cq.isEmpty() << endl;
        else if (choice == 4) cout << cq.isFull() << endl;
        else if (choice == 5) cq.display();
        else if (choice == 6) cq.peek();
        else break;
    }
}
