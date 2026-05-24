#include <iostream>
using namespace std;

struct QueueNode {
    int data;         
    QueueNode* next;  
    
    QueueNode(int val) {
        data = val;
        next = NULL;
    }
};

class QueueLinkedList {
private:
    QueueNode* frontNode;
    QueueNode* rearNode;

public:
    QueueLinkedList() {
        frontNode = NULL;
        rearNode = NULL; 
    }

    bool isEmpty() {
        return frontNode == NULL;
    }

    void enqueue(int val) {
        QueueNode* newNode = new QueueNode(val);
        if (isEmpty()) {
            frontNode = rearNode = newNode;
            return;
        }
        rearNode->next = newNode;
        rearNode = newNode;
    }

    int dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow! Cannot dequeue." << endl;
            return -1;
        }
        int value = frontNode->data;
        QueueNode* temp = frontNode;
        frontNode = frontNode->next;

        delete temp;
        
        if (frontNode == NULL) {
            rearNode = NULL;
        }
        return value;
    }

    int front() {
        if (isEmpty()) {
            cout << "Queue is Empty!" << endl;
            return -1;
        }
        return frontNode->data;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is Empty!" << endl;
            return;
        }
        QueueNode* temp = frontNode;
        cout << "Queue Elements (Front to Rear): ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    ~QueueLinkedList() {
        while (!isEmpty()) {
            dequeue();
        }
    }
};
