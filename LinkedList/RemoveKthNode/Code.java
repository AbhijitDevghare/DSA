// Node class

class Node {
    int val;
    Node nextNode;

    Node(int val) {
        this.val = val;
        this.nextNode = null;
    }
}

// Singly Linked List class
class SLL {
    Node head;
    int length;

    public SLL() {
        this.head = null;
        this.length = 0;
    }

    public void addNodes(int val) {
        Node newNode = new Node(val);
        length++;

        if (head == null) {
            head = newNode;
        } else {
            Node temp = head;
            while (temp.nextNode != null) {
                temp = temp.nextNode;
            }
            temp.nextNode = newNode;
        }
    }

    public void printList() {
        Node temp = head;
        while (temp != null) {
            System.out.print(temp.val + " ");
            temp = temp.nextNode;
        }
        System.out.println();
    }
}

// Main class with findMid logic
public class Code {

    public static  Node RemoveKthNode(Node head , int k)
    {

        Node pointer1 = head;
        Node pointer2 = head;

        // moving the pointer 2 to the kth position
        while(k>0)
        {
            pointer2 = pointer2.nextNode;
            k--;
        }

        // moving the pointer till the pointer 2 becomes null
        while(pointer2.nextNode != null)
        {
            pointer1 = pointer1.nextNode;
            pointer2 = pointer2.nextNode;
        }

        // removing kth node

        Node tempNode = pointer1;
        pointer1=pointer1.nextNode;

        tempNode.nextNode=pointer1.nextNode;

        return head;
        
    }   
    
    public static void main(String[] args) {
        SLL sll = new SLL();

        sll.addNodes(1);
        sll.addNodes(2);
        sll.addNodes(3);
        sll.addNodes(4);
        sll.addNodes(5);
        sll.addNodes(6); 


        RemoveKthNode(sll.head,5);

        sll.printList();
    }
}
