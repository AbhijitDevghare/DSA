package LinkedList.moveNodes;

import LinkedList.SinglyLinkedList.Node;
import LinkedList.SinglyLinkedList.SLL;

public class MoveNodesCode {

    public static Node moveNodeByKthPosition(int k, SLL sll) {
            int length = sll.getLength();
            if (length == 0 || k % length == 0) {
                return sll.getHead(); // No rotation needed
            }

            k = k % length;
            Node headNode = sll.getHead();

            // Find old tail
            Node tail = headNode;
            while (tail.next != null) {
                tail = tail.next;
            }

            // Make the list circular
            tail.next = headNode;

            // Find new tail (length - k - 1 steps from head)
            Node newTail = headNode;
            for (int i = 0; i < length - k - 1; i++) {
                newTail = newTail.next;
            }

            // New head will be next of new tail
            Node newHead = newTail.next;
            newTail.next = null; // break the circle

            return newHead;
    }

    public static void main(String[] args) {
        SLL sll = new SLL();
        sll.append(10);
        sll.append(20);
        sll.append(30);
        sll.append(40);
        sll.append(50);

        sll.setHead(moveNodeByKthPosition(3, sll));

        sll.printList();
    }
}
