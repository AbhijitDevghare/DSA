
import java.util.Stack;

public class BalancedBrackets{


    static Boolean isBalanced(String str)
    {
        Stack<Character> stack = new Stack<>();
       for(int i =0;i<str.length();i++)
        {
            if(str.charAt(i)=='(' || str.charAt(i)=='[' || str.charAt(i)=='{')
            {
                 stack.push(str.charAt(i));
            }
            else{
                if(!stack.isEmpty())
                {
                    Character stringCharacter = str.charAt(i);
                    Character stackCharacter = stack.peek();
                    if(stringCharacter==')' && stackCharacter=='(' || stringCharacter==']' && stackCharacter=='[' || stringCharacter=='}' && stackCharacter=='{' )
                    {
                        stack.pop();
                    } 
                    else{
                        return  false;        
                    }    
                }
            }
        }

        return  stack.isEmpty();
    }

    public static void main(String[] args) {
        System.out.println(isBalanced("{([{}])}"));
    }
}