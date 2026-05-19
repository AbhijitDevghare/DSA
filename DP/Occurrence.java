import java.util.HashMap;

class Occurrence
{
    public static void main(String[] args) {
        
        String st = "sjngijrkgre";
        
        HashMap<Character, Integer> sh = new HashMap<>();

        for(int i = 0; i < st.length(); i++)
        {
            char ch = st.charAt(i);
            sh.put(ch, sh.getOrDefault(ch, 0) + 1);
        }


        System.out.println(sh);
    }
}