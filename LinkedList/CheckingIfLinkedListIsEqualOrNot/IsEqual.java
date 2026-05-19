// Node class
class Node {
    int val;
    Node nextNode;

    Node(int val) {
        this.val = val;
        this.nextNode = null;
    }
}

// Singly Linked List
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

// Equality Check Class
public class IsEqual {

    public static boolean IsLinkedListEqual(SLL sll1, SLL sll2) {
        if (sll1 == null || sll2 == null) return false;
        if (sll1.length != sll2.length) return false;

        Node currNode1 = sll1.head;
        Node currNode2 = sll2.head;

        while (currNode1 != null && currNode2 != null) {
            if (currNode1.val != currNode2.val) {
                return false;
            }
            currNode1 = currNode1.nextNode;
            currNode2 = currNode2.nextNode;
        }

        return true;
    }

    public static void main(String[] args) {
        SLL sll1 = new SLL();
        sll1.addNodes(10);
        sll1.addNodes(20);
        sll1.addNodes(30);

        SLL sll2 = new SLL();
        sll2.addNodes(10);
        sll2.addNodes(20);
        sll2.addNodes(30);

        System.out.println("Are the linked lists equal? " + IsLinkedListEqual(sll1, sll2));
    }
}
