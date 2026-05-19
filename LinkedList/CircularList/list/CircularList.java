public class CircularList {
    Node head;
    Node tail;
    CircularList()
    {
        this.head=null;
        this.tail=null;
    }


    public void display()
    {
        Node curNode=this.head;

        do { 
            System.out.print(curNode.val+"-->");
            curNode=curNode.next;
        } while (curNode!=this.head);
    }

    public void addNodes(int val) {
        Node newNode = new Node(val);
        if (this.head == null) {
            this.head = newNode;
            // when we are having the tail node
            this.tail = newNode;
            newNode.next = newNode; // Points to itself, making it circular
            return;
        }

        Node currNode = this.head;

        // in case we are not having the tail node
        while(currNode.next!=head)
        {
            currNode=currNode.next;
        }

        currNode.next=newNode;
        newNode.next=this.head;

        this.head=newNode;

    }

    public void insertAtEnd(int val)
    {
        Node newNode = new Node(val);
        if (this.head == null) {
            this.head = newNode;
            // when we are having the tail node
            // this.tail = newNode;
            newNode.next = this.head; // Points to itself, making it circular
            return;
        }

        Node tailNode=this.head;

        while(tailNode.next!=this.head)
            tailNode=tailNode.next;

        newNode.next=this.head;
        tailNode.next=newNode;
    }
} 
