import java.util.*;
public class amanbin
{
public static void main(String[] args) {
    Scanner sc=new Scanner(System.in);
   
    System.out.println("Enter the Integer: ");
   
    int integer=sc.nextInt();
   
    String ints=String.valueOf(integer);
    
    int div=0;
    int remain=0;
    String store="";
    System.out.print("1");
  while(div!=1){
       div=integer/2;
       remain=integer%2;
       store=remain+store;
       integer=div;
      }
      System.out.print(store);
      
        
    }

}