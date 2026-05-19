package LinkedList.AddOddEvenNodes;

import LinkedList.SinglyLinkedList.Node;
import LinkedList.SinglyLinkedList.SLL;



public class AddEvenNodesCode {
    public static Node CreateAddEvenNodes(Node head)
    {
        Node oddNode = head;
        Node evenHead = head.next;
        Node evenNode = evenHead;

        while(evenNode!=null && evenNode.next!=null)
        {
            oddNode.next=oddNode.next.next;
            evenNode.next=evenNode.next.next;

            oddNode=oddNode.next;
            evenNode=evenNode.next;
        }

        oddNode.next=evenHead;
        return head;
    }
    public static void main(String[] args) {
        SLL sll = new SLL();
        sll.append(100);
        sll.append(200);
        sll.append(300);
        sll.append(400);
        sll.append(500);

        sll.setHead(CreateAddEvenNodes(sll.getHead()));
        
        sll.printList();
    }
}
