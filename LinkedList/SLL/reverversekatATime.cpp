#include<iostream>
using namespace std;

class Node {
    
public:

    int val;
    Node* nextNode;

    Node(int value) {
        this->val = value;
        this->nextNode = NULL;
    }

    friend class SinglyLinkedList;
};

class SinglyLinkedList {
  
public:
    Node* head;
    Node* tail;
    int size;

    SinglyLinkedList() {
        this->head = NULL;
        this->tail = NULL;
        this->size = 0;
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



public:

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

    Node* reverseListAtKthTime(Node* &head,int k)
    {
        // return new_head;

        Node* prevPointer=NULL;
        Node* currentPointer=head;
        Node* nextPointer=NULL;

        int counter=0;
        // 1,2-3-4,5-6
        // expected:
        // 2,1-4,1-,6-5

        while (currentPointer != nullptr && counter < k)
        {
            nextPointer=currentPointer->nextNode;
            // nextPointer pointing to the null
            // then we stored  refernce of  2 
            // head was at 1
            // previous poinint to null
            currentPointer->nextNode=prevPointer;
            // current pointer prevous node is null

            prevPointer=currentPointer;
            // then we shifted the previous pointer
            // pointing to 1
            currentPointer=nextPointer;
            // shifted next pointer
            // pointing to 2
            counter++;
        }

        if(currentPointer!=NULL)
        {
             Node* new_head =  reverseListAtKthTime(currentPointer,k);
             cout<<new_head->val<<" ";

             head->nextNode=new_head;
            //  joining the head pointers
            // 1-2,3-4,5-6
            // we have reversed the list 
            // then we will connect the head with the new_head

        }
        cout<<endl;
        return prevPointer;
        // gives the new_head of the connceted linked list
        
    }
};

int main() {
    SinglyLinkedList* s1 = new SinglyLinkedList();

    s1->insertNewNode(10);
    s1->insertNewNode(20);
    s1->insertNewNode(30);
    s1->insertNewNode(40);
    s1->insertNewNode(50);
    s1->insertNewNode(60);


    s1->printList(); 

    s1->head=s1->reverseListAtKthTime(s1->head,2);

    s1->printList();    
    delete s1;  
    return 0;
}
