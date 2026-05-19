package LinkedList.SinglyLinkedList;

public class SLL {
	Node head;
	private int length;

	public SLL() {
		this.head = null;
		this.length = 0;
	}

	// Add a node at the end
	public void append(int data) {
		Node newNode = new Node(data);
		if (head == null) {
			head = newNode;
			length++;
			return;
		}
		Node current = head;
		while (current.next != null) {
			current = current.next;
		}
		current.next = newNode;
		length++;
	}

	public Node getHead() {
		return head;
	}

	public int getLength() {
		return length;
	}

	public void setHead(Node head)
	{
		this.head=head;
	}

	// Print the list
	public void printList() {
		Node current = head;
		while (current != null) {
			System.out.print(current.data + " -> ");
			current = current.next;
		}
		System.out.println("null");
	}
}

