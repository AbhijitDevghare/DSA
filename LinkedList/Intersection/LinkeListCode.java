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

    public void addNodeDirectly(Node node) {
        length++;
        if (head == null) {
            head = node;
        } else {
            Node temp = head;
            while (temp.nextNode != null) {
                temp = temp.nextNode;
            }
            temp.nextNode = node;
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

// Main class
public class LinkeListCode {

    public static Node IsIntersectionPresent(SLL sll1, SLL sll2) {
        int length1 = sll1.length;
        int length2 = sll2.length;

        Node currNode1 = sll1.head;
        Node currNode2 = sll2.head;

        // Calculate absolute difference
        int diff = Math.abs(length1 - length2);

        // Advance the longer list by `diff` nodes
        if (length1 > length2) {
            for (int i = 0; i < diff; i++) {
                currNode1 = currNode1.nextNode;
            }
        } else {
            for (int i = 0; i < diff; i++) {
                currNode2 = currNode2.nextNode;
            }
        }

        // Traverse both lists together
        while (currNode1 != null && currNode2 != null) {
            if (currNode1 == currNode2) {
                return currNode1; // Intersection point
            }
            currNode1 = currNode1.nextNode;
            currNode2 = currNode2.nextNode;
        }

        return null; // No intersection
    }

    public static void main(String[] args) {
        SLL sll1 = new SLL();
        sll1.addNodes(1);
        sll1.addNodes(2);
        sll1.addNodes(3);
        sll1.addNodes(4);
        sll1.addNodes(5);

        // Shared node
        Node node1 = new Node(6);

        sll1.addNodeDirectly(node1);

        System.out.print("List 1: ");
        sll1.printListNode();

        SLL sll2 = new SLL();
        sll2.addNodes(9);
        sll2.addNodes(10);

        sll2.addNodeDirectly(node1); // Now both lists share node 6

        System.out.print("List 2: ");
        sll2.printListNode();

        Node intersectNode = IsIntersectionPresent(sll1, sll2);

        if (intersectNode != null) {
            System.out.println("Intersecting Node Value: " + intersectNode.val);
        } else {
            System.out.println("No intersection found.");
        }
    }
}
