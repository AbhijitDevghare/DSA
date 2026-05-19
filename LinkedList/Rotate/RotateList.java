

public class RotateList {


    public static Node rotateByKStep(Node head,int k)
    {

        // 1->2->3->4->5-
         

        while(k>0)
        {
            Node currNode=head;
            while(currNode.next.next!=null)
            {
                currNode=currNode.next;
            }

            Node last = currNode.next;
            currNode.next = null;
            last.next = head;
            head = last;

            k--;
        }

        return  head;
    }

    public static void main(String[] args) {
        SLL sll = new SLL();

        sll.append(10);
        sll.append(20);
        sll.append(30);
        sll.append(40);

        Node newHead = rotateByKStep(sll.getHead(), 2);
        sll.setHead(newHead);
        sll.printList();
    }
}
