package LinkedList.FirstAndLastNode;

import LinkedList.SinglyLinkedList.Node;
import LinkedList.SinglyLinkedList.SLL;

public class FirstAndLastNodePattern {


    public static Node FirstAndLastNodePatternImp(Node headNode) {
        if (headNode == null || headNode.next == null) return headNode;

        // Step 1: Find middle
        Node slowPointer = headNode;
        Node fastPointer = headNode;
        while (fastPointer != null && fastPointer.next != null) {
            slowPointer = slowPointer.next;
            fastPointer = fastPointer.next.next;
        }

        // Step 2: Split list
        Node secondHalf = slowPointer.next;
        slowPointer.next = null;

        // Step 3: Reverse second half
        Node prevNode = null;
        Node currNode = secondHalf;
        Node nextNode;
        while (currNode != null) {
            nextNode = currNode.next;
            currNode.next = prevNode;
            prevNode = currNode;
            currNode = nextNode;
        }
        Node reversedSecondHalf = prevNode;

        // Step 4: Merge first half and reversed second half
        Node first = headNode;
        Node second = reversedSecondHalf;
        Node temp1, temp2;
        while (second != null) {
            temp1 = first.next;
            temp2 = second.next;

            first.next = second;
            second.next = temp1;

            first = temp1;
            second = temp2;
        }

        return headNode;
    }


    // 1->2->3->4->5->6
    public static Node swapAdjacent(Node headNode)
    {
        if(headNode==null || headNode.next==null)
        {
            return headNode;
        }
        // recursive case
        Node secNode = headNode.next;
        headNode.next=swapAdjacent(secNode.next);
        secNode.next=headNode;
        return secNode;
    }

    public static void main(String[] args) {
        SLL sll = new SLL();
        sll.append(1);
        sll.append(2);
        sll.append(3);
        sll.append(4);
        sll.append(5);
        sll.append(6);

        sll.setHead(FirstAndLastNodePatternImp(sll.getHead()));
        sll.printList();

        sll.setHead(swapAdjacent(sll.getHead()));
        sll.printList();

    }
}
