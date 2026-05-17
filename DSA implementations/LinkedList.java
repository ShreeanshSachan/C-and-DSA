import java.util.*;
public class LinkedList {
          class Node{
                    int data;
                    Node next;
                    Node(int data){
                              this.data = data;
                              next = null;
                    }
          }
          Node head = null;
          Node tail = null;
          void Insert_Begin(int a){
                    Node n = new Node(a);
                    if(head == null){
                              head = n;
                              tail = head;
                    }
                    else{
                              n.next = head ;
                              head = n;
                    }
          }
          void Insert_End(int a){
                    Node n = new Node(a);
                    if(head == null){
                              head = n;
                              tail = head;
                    }
                    else{
                              tail.next = n;
                              tail = n;
                    }
          }
          void Insert_position(int a , int pos){
                    Node n = new Node(a);
                    if(pos == 1){
                              n.next = head;
                              head = n;
                    }
                    else{
                              int count = 1;
                              Node temp = head;
                              while(count < pos-1 && temp.next != null){
                                        temp = temp.next;
                                        count++;
                              }
                              n.next = temp.next;
                              temp.next = n; 
                    }
          }
          void Delete_begin(){
                    if(head == null){
                              System.out.println("Aayein !!!");
                    }
                    else{
                              Node temp = head;
                              head = head.next;
                              temp = null;
                    }
          }
          void Delete_end(){
                    if(head == null){
                              System.out.println("List is Empty");
                    }
                    else{
                              Node temp = head;
                              while(temp.next != tail){
                                        temp = temp.next;
                              }
                              tail = temp;
                              tail.next = null;
                    }
          }
          void Delete_Pos(int pos){
                    if(pos == 1){
                              Node temp = head;
                              head = head.next;
                              temp = null;
                    }
                    else{
                              Node p = head;
                              Node q = null;
                              int count = 0;
                              while(count < pos-1){
                                        q = p;
                                        p = p.next;
                                        count++;
                              }
                              q.next = p.next;
                              p = null;
                    }
          }
          void Display(){
                    if(head == null){
                              System.out.println("List is Empty");
                    }
                    else{
                              Node temp = head;
                              while(temp != null){
                                        System.out.print(temp.data+"-->");
                                        temp = temp.next;
                              }
                              System.out.println();
                    }
          }
          public static void main(String[] args) {
                    Scanner sc =new Scanner(System.in);
                    LinkedList obj = new LinkedList();
                    for(;;){
                              System.out.println("Enter Choice : ");
                              System.out.println("1.Insert_Begin \n2.Insert_end \n3.Insert_pos \n4.Delete_Begin \n5.Delete_end \n6.Delete_pos \n7.Display");
                              int x = sc.nextInt();
                              switch(x){
                                        case 1 :
                                        System.out.println("Using Insert_begin Operation");
                                        System.out.println("Enter Number");
                                        int a = sc.nextInt();
                                        obj.Insert_Begin(a);
                                        break;
                                        case 2 :
                                        System.out.println("Using Insert_end Operation");
                                        System.out.println("Enter Number");
                                        int b = sc.nextInt();
                                        obj.Insert_End(b);
                                        break;
                                        case 3 :
                                        System.out.println("Using Insert_Pos Operation");
                                        System.out.println("Enter Number and Position");
                                        int c = sc.nextInt();
                                        int d = sc.nextInt();
                                        obj.Insert_position(c, d);
                                        break;
                                        case 4 :
                                        System.out.println("Using Delete_begin Operation");
                                        obj.Delete_begin();
                                        System.out.println("Element Deleted");
                                        break;
                                        case 5 :
                                        System.out.println("Using Delete_end Operation");
                                        obj.Delete_end();
                                        System.out.println("Element Deleted");
                                        break;
                                        case 6 :
                                        System.out.println("Using Delete_Pos Operation");
                                        System.out.println("Enter position : ");
                                        int e = sc.nextInt();
                                        obj.Delete_Pos(e);
                                        System.out.println("Element Deleted");
                                        break;
                                        case 7 :
                                        System.out.println("Using Display Operation ");
                                        System.out.println("Displaying elements......");
                                        obj.Display();
                                        break;
                                        default : 
                                        System.out.println("Ending Operations");
                                        return;
                              }
                              sc.close();
                    }
          }
}
