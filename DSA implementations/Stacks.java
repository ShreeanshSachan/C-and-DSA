import java.util.*;
public class Stacks{
          int top ;
          int size;
          int stk[];

          Stacks(int size){

                    top = -1;
                    this.size = size;
                    stk = new int[size]; 

          }
          
          public boolean isEmpty(){

            if(top == -1)
                return true;
            
            else
                return false;
            
          }

          public void isTop(){

            if(isEmpty())
                System.out.println("No element");
            else
                System.out.println(stk[top]);

          }

          public void push(int a){

            if(top == size -1 )
                System.out.println("Stack OverFlow");
            else    
                stk[++top] = a; 
    
        }

        public void pop(){

            if(isEmpty())
                System.out.println("List Empty");
            else
                System.out.println("This Element is removerd : "+stk[top--]);

        }

        public void display(){

            for(int i = top ; i>=0 ; i--)
                System.out.print(stk[i]+" ");
            System.out.println();
        }

        public static void main(String[] args){

            Scanner sc = new Scanner(System.in);
            System.out.println("Enter Stack size : ");
            int size = sc.nextInt();
            Stacks obj = new Stacks(size);

            for(;;){
                System.out.println("Enter choice : \n1.isEmpty \n2.isTop \n3.push \n4.pop \n5.display");
                int x = sc.nextInt();
                switch(x){
                    case 1 :
                        System.out.println("Using isEmpty Operations");
                        System.out.println("Is the Stack Empty : "+obj.isEmpty());
                        break;
                    case 2 :
                        System.out.println("Using isTop Operations");
                        obj.isTop();
                        break;
                    case 3 :
                        System.out.println("Using Push Operations ");
                        System.out.println("Enter Number : ");
                        int a = sc.nextInt();
                        obj.push(a);
                        System.out.println("Element inserted");
                        break;
                    case 4 :
                        System.out.println("Using Pop Operations");
                        obj.pop();
                        break;
                    case 5 :
                        System.out.println("Using Display Operations");
                        obj.display();
                        break;
                    default :
                        System.out.println("Terminating Operations ");
                        return;
                }
            }
            
        }
    }