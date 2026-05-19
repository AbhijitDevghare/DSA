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

    public void printListNode() {
        Node temp = head;
        while (temp != null) {
            System.out.print(temp.val + " ");
            temp = temp.nextNode;
        }
        System.out.println();
    }
}

// Merge logic
public class MergeLinkedList {

    public static SLL MergeList(SLL sll1, SLL sll2) {
        SLL mergedList = new SLL();

        Node currNode1 = sll1.head;
        Node currNode2 = sll2.head;

        // Merge the two lists
        while (currNode1 != null && currNode2 != null) {
            if (currNode1.val <= currNode2.val) {
                mergedList.addNodes(currNode1.val);
                currNode1 = currNode1.nextNode;
            } else {
                mergedList.addNodes(currNode2.val);
                currNode2 = currNode2.nextNode;
            }
        }

        // Add remaining elements
        while (currNode1 != null) {
            mergedList.addNodes(currNode1.val);
            currNode1 = currNode1.nextNode;
        }

        while (currNode2 != null) {
            mergedList.addNodes(currNode2.val);
            currNode2 = currNode2.nextNode;
        }

        return mergedList;
    }

    public static void main(String[] args) {
        SLL sll1 = new SLL();
        sll1.addNodes(10);
        sll1.addNodes(20);
        sll1.addNodes(30);
        System.out.print("List 1: ");
        sll1.printListNode();

        SLL sll2 = new SLL();
        sll2.addNodes(15);
        sll2.addNodes(25);
        sll2.addNodes(35);
        System.out.print("List 2: ");
        sll2.printListNode();

        SLL merged = MergeList(sll1, sll2);
        System.out.print("Merged List: ");
        merged.printListNode();
    }
}
