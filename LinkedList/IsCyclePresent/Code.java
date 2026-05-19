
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

    public static Boolean IsCyclePresent(Node head)
    {
        if (head == null || head.nextNode == null) {
            System.out.println("Head Is NULL");
            return false;
        }

        Node slowPointer  = head;
        Node fastPointer  = head;

        while (fastPointer != null && fastPointer.nextNode != null) {
            slowPointer = slowPointer.nextNode;
            fastPointer = fastPointer.nextNode.nextNode;

            if (slowPointer == fastPointer) {
                return true;
            }
        }

        return false;
    }

    
    public static void main(String[] args) {
        SLL sll = new SLL();

        sll.addNodes(1);
        sll.addNodes(2);
        sll.addNodes(3);
        sll.addNodes(4);
        sll.addNodes(5);
        sll.addNodes(6); 

        Node currNode = sll.head;

        while(currNode.nextNode!=null)
        {
            currNode=currNode.nextNode;
        }

        currNode.nextNode=sll.head;

        // sll.printList();
        Boolean IsPresent = IsCyclePresent(sll.head);
        System.out.println(IsPresent);
    }
}
