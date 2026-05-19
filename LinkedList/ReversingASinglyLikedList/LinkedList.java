class LinkedList {
    // Node class
    static class Node {
        int data;
        Node next;

        Node(int data) {
            this.data = data;
            this.next = null;
        }
    }

    Node head = null;

    // Insert at the end
    public void insert(int data) {
        Node newNode = new Node(data);

        if (head == null) {
            head = newNode;
            return;
        }

        Node temp = head;
        while (temp.next != null) {
            temp = temp.next;
        }

        temp.next = newNode;
    }

    // Insert at the beginning
    public void insertAtBeginning(int data) {
        Node newNode = new Node(data);
        newNode.next = head;
        head = newNode;
    }

    // Delete by value
    public void delete(int key) {
        if (head == null) return;

        if (head.data == key) {
            head = head.next;
            return;
        }

        Node curr = head;
        Node prev = null;

        while (curr != null && curr.data != key) {
            prev = curr;
            curr = curr.next;
        }

        if (curr == null) return; // Key not found

        prev.next = curr.next;
    }

    // Search for a value
    public boolean search(int key) {
        Node temp = head;
        while (temp != null) {
            if (temp.data == key)
                return true;
            temp = temp.next;
        }
        return false;
    }

    // Print the list
    public void display() {
        Node temp = head;
        while (temp != null) {
            System.out.print(temp.data + " -> ");
            temp = temp.next;
        }
        System.out.println("null");
    }

    // Length of the list
    public int length() {
        int count = 0;
        Node temp = head;
        while (temp != null) {
            count++;
            temp = temp.next;
        }
        return count;
    }


    // reversing a list

    public void reverse(Node headNode)
    {
        if(headNode==null)
            return;


        // 1->2->3->4->5->6

        Node prevNode =null;
        Node currNode= headNode;
        Node nextNode =null;

        while(currNode!=null)
        {
            nextNode=currNode.next;
            currNode.next=prevNode;
            prevNode=currNode;
            currNode=nextNode;
        }
        head=prevNode;


    }

    public boolean isPalindrome(Node headNode) {
    if (headNode == null || headNode.next == null)
        return true;

    Node slowPointer = headNode;
    Node fastPointer = headNode;

    // Find the middle of the linked list
    while (fastPointer != null && fastPointer.next != null) {
        slowPointer = slowPointer.next;
        fastPointer = fastPointer.next.next;
    }

    // Reverse the second half of the list
    Node prevNode = null;
    Node currNode = slowPointer;
    while (currNode != null) {
        Node nextNode = currNode.next;
        currNode.next = prevNode;
        prevNode = currNode;
        currNode = nextNode;
    }

    // Compare the first and second half
    Node left = headNode;
    Node right = prevNode;
    while (right != null) {
        if (left.data != right.data)
            return false;
        left = left.next;
        right = right.next;
    }

    return true;
}

    // Main method for testing
    public static void main(String[] args) {
        LinkedList list = new LinkedList();

        list.insert(10);
        list.insert(20);
        list.insert(30);
        list.insert(30);
        list.insert(30);
        list.insert(20);
        list.insert(10);


        list.display(); 

        System.out.print(list.isPalindrome(list.head));
    }
}
