#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

// Push element onto stack
void push(Node*& top, int value) {
    Node* newNode = new Node();

    newNode->data = value;
    newNode->next = top;

    top = newNode;

    cout << value << " pushed into stack." << endl;
}

// Pop element from stack
void pop(Node*& top) {
    if (top == nullptr) {
        cout << "Stack Underflow!" << endl;
        return;
    }

    Node* temp = top;

    cout << temp->data << " popped from stack." << endl;

    top = top->next;

    delete temp;
}

// Display top element
void peek(Node* top) {
    if (top == nullptr) {
        cout << "Stack is empty." << endl;
        return;
    }

    cout << "Top element: " << top->data << endl;
}

// Display stack
void display(Node* top) {
    if (top == nullptr) {
        cout << "Stack is empty." << endl;
        return;
    }

    cout << "Stack: ";

    Node* temp = top;

    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

int main() {
    Node* top = nullptr;

    int n, value;

    cout << "Enter number of elements to push: ";
    cin >> n;

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++) {
        cin >> value;
        push(top, value);
    }

    cout << endl;

    display(top);

    cout << endl;

    peek(top);

    cout << endl;

    pop(top);

    display(top);

    return 0;
}