#include<iostream>
using namespace std;

class Node
{
    int val;
    Node *nextNode; 

public:
    Node(int value) 
    {
        this->val = value;
        this->nextNode = NULL;
    }

    friend class list; 
};

class list {
    Node *head; 
    Node *tail;

    int size; 

public:
    list()
    {
        this->head = NULL;
        this->tail = NULL;
        this->size = 0;
    }

    Node* insertNewNode(int value) 
    {
        Node* newNode = new Node(value);

        if (this->head == NULL && this->tail == NULL) 
        {
            this->head = newNode;
            this->tail = newNode;
            this->size++;
            return newNode;
        }

        this->tail->nextNode = newNode; 
        this->tail = newNode;
        this->size++;
        return newNode;
    }


    bool IsEmpty()
    {
        if(this->tail==NULL && this->head==NULL)
        {
            cout<<"List is empty";
            return true;
        }
        return false;
    }

    void deleteLastNode()
    {
        if(this->tail==NULL)
        {
            cout<<"List is empty";
            return;
        }


        Node* temp = this->head;
        Node* nodeBeforeLast;

        while (!temp->nextNode==NULL)
        {
            nodeBeforeLast=temp;
            temp=temp->nextNode;
        }
        
        nodeBeforeLast->nextNode=NULL;
        return;
    }

    void deleteAtKthPosition(int position)
    {
        if (position > size || position <= 0)
        {
            cout << "Position Invalid";
            return;
        }

        if (position == size)
        {
            this->deleteLastNode();
            return;
        }

        Node* temp = this->head;

        if (position == 1)
        {
            this->head = this->head->nextNode;
            temp->nextNode = NULL;
            delete temp;
            size--;
            return;
        }

        int currentPosition = 1;

        while (currentPosition != position - 1)
        {
            currentPosition++;
            temp = temp->nextNode;
        }

        Node* nodeToDelete = temp->nextNode;
        temp->nextNode = nodeToDelete->nextNode;

        nodeToDelete->nextNode = NULL;
        delete nodeToDelete;

        size--;
        return;
    }

    
    void deleteAlternateNodes()
    {
        if (this->head == NULL)
        {
            cout << "List is empty";
            return;
        }

        Node* currentNode = this->head;
        Node* temp = NULL;

        while (currentNode != NULL && currentNode->nextNode != NULL)
        {
            temp = currentNode->nextNode;                 // Node to delete
            currentNode->nextNode = temp->nextNode;       // Skip the alternate node
            delete temp;                                  // Free memory
            size--;                                       // Decrease size
            currentNode = currentNode->nextNode;          // Move to next valid node
        }
        // 1-->2-->3-->4-->5-->6
    }


    void insertAtKthPosition(int value, int position)
    {
        if(position>size || position<0)
        {
            cout<<"Postion Invalid";
            return  ;
        }
        Node* newNode = new Node(value);

        if (this->head == NULL && this->tail == NULL) 
        {
            this->head = newNode;
            this->tail = newNode;
            this->size++;
            return ;
        }

        int currentPosition = 0;

        Node* temp = this->head;
        while (currentPosition != position-1)
        {
            temp = temp->nextNode;
            currentPosition++;
        }

        newNode->nextNode = temp->nextNode;
        temp->nextNode = newNode;
        return ;
    }

    

    void printList()
    {
        if (this->head != NULL)
        {
            Node* temp = this->head;
            while (temp != NULL)
            {
                cout << temp->val << " "; 
                temp = temp->nextNode;
            }
            cout<<endl;
            return;
        }
        cout << "List is empty" << endl;
    }
        void printReverseList(Node* node)
        {
            if(node->nextNode == NULL)
            {
                cout<<node->val<<" ";
                return;
            }
            printReverseList(node->nextNode);
            cout<<node->val<<" ";
        }


    // list reverseList(Node *node)
    // {
    //     if(node->nextNode==NULL)
    //     {
    //         return  node;
    //     }

    //     Node * temp =node->nextNode;
    //     list head = reverseList(temp);

    //     temp->nextNode=node;
    //     node->nextNode=NULL;
    //     return head;
    // }

    
    

    void removeDuplicates()
    {
        if(this->IsEmpty())
        {
            return;
        }

        Node* currentNode = this->head;
        Node* temp = NULL;

        while (!(currentNode->nextNode==NULL))
        {
          temp=currentNode->nextNode;
          if(currentNode->val==temp->val)
          {
            currentNode->nextNode=temp->nextNode;
            temp->nextNode=NULL;
            temp->val=NULL;
            delete temp;
            continue;
          }
         currentNode=currentNode->nextNode;

        }
        
    }

    Node* getHead()
    {
        return this->head;
    }
};

int main()
{
    list* s1 = new list();
    s1->insertNewNode(10);
    s1->insertNewNode(20);
    s1->insertNewNode(30);

    s1->insertNewNode(40);
    s1->insertNewNode(40);
    s1->insertNewNode(40);
    s1->insertNewNode(40);
    s1->insertNewNode(40);
    s1->insertNewNode(40);

    s1->insertNewNode(50);
    s1->insertNewNode(50);
    s1->insertNewNode(50);
   
    s1->insertNewNode(60);

        s1->insertNewNode(60);
    s1->insertNewNode(60);
    s1->insertNewNode(60);

    // s1->insertNewNode(70);
    

    // s1->insertAtKthPosition(10,3);
    
    // s1->deleteLastNode();
    s1->printList();
    // s1->deleteAtKthPosition(4);
    s1->printList();

    // s1->deleteAlternateNodes();

    s1->printList();

    s1->removeDuplicates();
    s1->printList();

    Node* node = s1->getHead();
    s1->printReverseList(node);
    
    // cout<<node;


    return 0;
}
