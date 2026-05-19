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

    public static Node findMid(Node head) {
        Node slow = head;
        Node fast = head;

        while (fast != null && fast.nextNode != null) {
            slow = slow.nextNode;
            fast = fast.nextNode.nextNode;
        }

        return slow;
    }

    public static void main(String[] args) {
        SLL sll = new SLL();

        sll.addNodes(1);
        sll.addNodes(2);
        sll.addNodes(3);
        sll.addNodes(4);
        sll.addNodes(5);
        sll.addNodes(6); // Try removing this line to test odd-length list

        Node node = findMid(sll.head);

        System.out.println("Middle Node: " + node.val);  // Output will be 4 for 6 elements
    }
}
