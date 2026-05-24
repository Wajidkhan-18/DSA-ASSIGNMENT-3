int main() {
    cout << "=== LINKED LIST QUEUE TESTING ===" << endl;
    QueueLinkedList q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    cout << "Initial Linked List Queue:" << endl;
    q.display();

    cout << "Dequeued from list: " << q.dequeue() << endl;
    cout << "Dequeued from list: " << q.dequeue() << endl;
    cout << "After Dequeue Operations:" << endl;
    q.display();

    cout << "\n=== CIRCULAR QUEUE ARRAY TESTING ===" << endl;
    CircularQueue cq;

    cq.enqueue(1);
    cq.enqueue(2);
    cq.enqueue(3);
    cq.enqueue(4);
    cq.enqueue(5);
    cq.enqueue(6);
    cout << "Filled Circular Queue:" << endl;
    cq.display();

    cq.enqueue(7);

    cout << "Dequeued from circular: " << cq.dequeue() << endl;
    cout << "Dequeued from circular: " << cq.dequeue() << endl;

    cq.enqueue(7);
    cq.enqueue(8);

    cout << "\nAfter Circular Wrap Around:" << endl;
    cq.display();

    return 0;
}
