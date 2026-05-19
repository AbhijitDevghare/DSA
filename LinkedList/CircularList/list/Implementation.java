
public class Implementation {
    public static void main(String[] args) {
       CircularList cll = new CircularList(); 
       cll.addNodes(10);
       cll.addNodes(20);
       cll.addNodes(30);
       cll.addNodes(40);
       cll.addNodes(50);

       cll.display();
       cll.insertAtEnd(100);

       System.out.println();

       cll.display();

    }
}
