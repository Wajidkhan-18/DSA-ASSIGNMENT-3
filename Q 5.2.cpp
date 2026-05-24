class CircularQueue {
private:
    int arr[6];
    int front;
    int rear;

public:
    CircularQueue() {
        front = -1;
        rear = -1; 
    }

    bool isEmpty() {
        return front == -1;
    }

    bool isFull() {
        return (rear + 1) % 6 == front;
    }

    void enqueue(int val) {
        if (isFull()) {
            cout << "Circular Queue Overflow! Cannot enqueue " << val << endl;
            return;
        }
        if (isEmpty()) {
            front = rear = 0;
        } else {
            rear = (rear + 1) % 6;
        }
        arr[rear] = val;
    }

    int dequeue() {
        if (isEmpty()) {
            cout << "Circular Queue Underflow!" << endl;
            return -1;
        }
        int value = arr[front];
        if (front == rear) {
            front = rear = -1;
        } else {
            front = (front + 1) % 6;
        }
        return value;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is Empty!" << endl;
            return;
        }
        cout << "Circular Queue Elements: ";
        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear) {
                break;
            }
            i = (i + 1) % 6;
        }
        cout << endl;
    }
};
