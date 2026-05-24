int main() {
    cout << "--- ARRAY-BASED STACK TESTING ---" << endl;
    StackArray s1;

    s1.push(10);
    s1.push(20);
    s1.push(30);
    s1.push(40);
    s1.push(50);
    
    s1.display();

    cout << "Top Element using peek(): " << s1.peek() << endl << endl;

    cout << "Popped value: " << s1.pop() << endl;
    cout << "Popped value: " << s1.pop() << endl;
    s1.display();

    cout << "\n--- LINKED LIST-BASED STACK TESTING ---" << endl;
    StackLinkedList s2;

    s2.push(11);
    s2.push(22);
    s2.push(33);
    s2.push(44);
    s2.push(55);
    
    s2.display();

    cout << "Top Element using peek(): " << s2.peek() << endl << endl;

    cout << "Popped value: " << s2.pop() << endl;
    cout << "Popped value: " << s2.pop() << endl;
    s2.display();

    cout << "\n--- UNDERFLOW DEMONSTRATION ---" << endl;
    StackArray emptyStack;
    cout << "Attempting to pop from an empty stack:" << endl;
    emptyStack.pop();

    return 0;
}
