import java.util.*;
public class hello{
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        String s=sc.nextLine().toLowerCase();
        Set<Character> distinctletters=new HashSet<>();
        for(int i=0;i<s.length();i++){
            char ch=s.charAt(i);
            if(ch>='a' && ch<='z'){
                distinctletters.add(ch);
            }
        }
        System.out.println(distinctletters.size());
    }
}