import java.util.*;
public class PreFix {
          int PreFixEval(String s){
                    int stk[] = new int[s.length()];
                    int top = -1;
                    char ch[] = s.toCharArray();
                    for(int i = s.length() - 1 ; i>=0 ; i-- ){
                              char a = ch[i];
                              if(Character.isDigit(a)){
                                        stk[++top] = a - '0';
                              }
                              else{
                                        int x = stk[top--];
                                        int y = stk[top--];
                                        switch(a){
                                                  case '+' :
                                                  stk[++top] = x+y;
                                                  break; 
                                                  case '-' :
                                                  stk[++top] = y-x ; 
                                                  break;
                                                  case '*' :
                                                  stk[++top] = y*x;
                                                  break;
                                                  case '/' :
                                                  stk[++top] = y/x ; 
                                                  break;
                                        }
                              }
                    }
                    return stk[top];
          }         
          public static void main(String[] args) {
                    Scanner sc = new Scanner(System.in);
                    PreFix obj = new PreFix();
                    System.out.println("Enter the Expression : ");
                    String s = sc.nextLine();
                    int x = obj.PreFixEval(s);
                    System.out.println("The Result is : "+x);
                    sc.close();
          } 
}
