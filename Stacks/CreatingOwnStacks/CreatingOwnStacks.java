3
import java.util.ArrayList;


class  OwnStack<T>{

    ArrayList<T> list = new ArrayList<>();
    int top=0;

     void push(T value)
    {
        list.add(value);
        top++;
    }

     void pop()
    {
        if(top>0)
        {
             list.remove(top);
             top--;
        }
       
    }

    void  read()
    {
        int topIndex = top-1;
        while (topIndex>=0) { 
            System.out.print(this.list.get(topIndex));
            topIndex--;
        }
    }

}

public class CreatingOwnStacks {
    public static void main(String[] args) {
            System.out.println("RADHE");
            OwnStack<Integer> stack = new OwnStack<>();
            stack.push(10);
                        stack.push(20);
            stack.push(30);
            stack.push(40);
            stack.push(50);
            stack.push(60);

            stack.read();

    }
}

