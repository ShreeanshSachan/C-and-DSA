import java.util.*;
public class PostFix{
    public int PostFixEval(String s){
        int top = -1;
        int stk[] = new int[s.length()];
        for(char ch : s.toCharArray()){
            if(Character.isDigit(ch)){
                stk[++top] = ch-'0';
            }
            else{
                int a = stk[top--];
                int b = stk[top--];
                switch(ch){
                    case '+' :
                        stk[++top] = b+a;
                    case '-' :
                        stk[++top] = b-a;
                    case '*' :
                        stk[++top] = b*a;
                    case '/' : 
                        stk[++top] = b/a;
                }
            }
        }
        return stk[top];
    }
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter PostFix Expression : ");
        String s = sc.nextLine();
        
    }
}