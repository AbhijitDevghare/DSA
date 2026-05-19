#include<iostream>
using namespace std;

class Node {
    int val;
    Node* nextNode;

public:
    Node(int value) {
        this->val = value;
        this->nextNode = NULL;
    }

    friend class SinglyLinkedList;
};

class SinglyLinkedList {
    Node* head;
    Node* tail;
    int size;

public:
    SinglyLinkedList() {
        this->head = NULL;
        this->tail = NULL;
        this->size = 0;
    }

    ~SinglyLinkedList() {
        Node* current = head;
        while (current != NULL) {
            Node* temp = current;
            current = current->nextNode;
            delete temp;
        }
    }

    Node* insertNewNode(int value) {
        Node* newNode = new Node(value);
        if (this->head == NULL) {
            this->head = newNode;
            this->tail = newNode;
        } else {
            this->tail->nextNode = newNode;
            this->tail = newNode;
        }
        this->size++;
        return newNode;
    }

    void reverseListIteratively() {
        Node* prevptr = NULL;
        Node* currentptr = this->head;
        Node* nextptr = NULL;

        this->tail = this->head;

        while (currentptr != NULL) {
            nextptr = currentptr->nextNode;
            currentptr->nextNode = prevptr;
            prevptr = currentptr;
            currentptr = nextptr;
        }

        this->head = prevptr;
    }

private:
    // Recursive helper function that returns new head
    Node* recursiveReverseHelper(Node* headPtr) {
        if (headPtr == NULL || headPtr->nextNode == NULL)
            return headPtr;

        Node* newHead = recursiveReverseHelper(headPtr->nextNode);

        headPtr->nextNode->nextNode = headPtr;
        headPtr->nextNode = NULL;

        return newHead;
    }

public:
    // Wrapper to reverse using recursion
    void reverseListRecursively() {
        this->head = recursiveReverseHelper(this->head);
    }

    Node* getHead() {
        return this->head;
    }

    void printList() {
        if (this->head == NULL) {
            cout << "List is empty" << endl;
            return;
        }

        Node* temp = this->head;
        while (temp != NULL) {
            cout << temp->val << " ";
            temp = temp->nextNode;
        }
        cout << endl;
    }
};

int main() {
    SinglyLinkedList* s1 = new SinglyLinkedList();

    s1->insertNewNode(10);
    s1->insertNewNode(20);
    s1->insertNewNode(30);
    s1->insertNewNode(40);
    s1->insertNewNode(50);

    cout << "Original List: ";
    s1->printList(); 

    // s1->reverseListIteratively();
    // cout << "After Iterative Reverse: ";
    // s1->printList();

    s1->reverseListRecursively();
    cout << "After Recursive Reverse: ";
    s1->printList();

    delete s1;  // Free allocated memory
    return 0;
}
