import java.util.*;

public class CircularLL{

    class Node{

        int data;
        Node next;
        public Node(int data){
            this.data = data;
            this.next = null;
        }

    }

    public Node head = null;
    public Node tail = null;

    public void Empty(int data){

        Node n = new Node(data);
        head = n;
        tail = head;
        tail.next = head;

    }

    public int countNode(){

        int count = 0;
        Node temp = head;
        do{
            count++;
            temp = temp.next;
        }
        while(temp!=head);
        return count;

    }

    public void Insert_begin(int data){

        if(head == null)
            Empty(data);
        else{

            Node n = new Node(data);
            n.next = head;
            head = n;
            tail.next = head;

        }

    }

    public void Insert_end(int data){

        if(head == null)
            Empty(data);
        else{
            Node n = new Node(data);
            tail.next = n;
            tail = n;
            tail.next = head;
        }

    }

    public void Delete_Begin(){

        if(head == null)
            System.out.println("List Empty");
        else{
            
            if(head.next == head){
                head = null;
                tail = null;
            }
            else{
                Node temp = head;
                head = head.next;
                tail.next = head;
                temp = null;
            }

        }

    }

    public void Delete_End(){

        if(head == null)
            System.out.println("List Empty");
        else{

            if(head.next == head){
                head = null;
                tail = null;
            }
            else{

                Node temp = head;
                while(temp.next != tail){
                    temp = temp.next;
                }
                tail = temp;
                temp = temp.next;
                temp = null;
                tail.next = head;

            }
  
        }
    }

    public void Insert_pos(int data , int pos){
        
        int x = countNode();
        if(pos%(x+1) == 1){
            Insert_begin(data);
        }
        else if(pos%(1+x) == 0){
            Insert_end(data);
        }
        else{

            Node n = new Node(data);
            int po = pos % (x+1);
            Node temp = head;
            int count = 1;

            while(count < po-1){
                count++;
                temp = temp.next;
            }

            n.next = temp.next;
            temp.next = n;
            
        }
    }
    
    public void Delete_pos(int pos){

        int x = countNode();
        if(pos%x == 1){
            Delete_Begin();
        }
        else if(pos % x == 0){
            Delete_End();
        }
        else{

            int po = pos % x;
            int count = 1;
            Node temp = head;
            Node prev = null;

            while(count < po ){
                prev = temp;
                temp = temp.next;
                count++;
            }

            prev.next = temp.next;
            temp.next = null;

        }
    }

    public void Display() {

        if (head == null) {
            System.out.println("List is Empty");
            return;
        }
    
        Node temp = head;
        do {
            System.out.print(temp.data + "-->");
            temp = temp.next;
        } while (temp != head);
        System.out.println();
        
    }
    

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        CircularLL obj = new CircularLL();
        
        for(;;){
        
            System.out.println("Enter choice : \n1.Insert_Begin.\n2.Insert_end.\n3.Insert at position.\n4.Delete_Begin.\n5.Delete_End.\n6.Delete at Position.\n7.Display");
            int n = sc.nextInt();
        
            switch(n){

                case 1 :
                    System.out.println("Using Insert_begin Operations");
                    System.out.println("Enter Number : ");
                    int a = sc.nextInt();
                    obj.Insert_begin(a);
                    break;

                case 2 :
                    System.out.println("Using Insert_End Operations");
                    System.out.println("Enter Number : ");
                    int b = sc.nextInt();
                    obj.Insert_end(b);
                    break;

                case 3 :
                    System.out.println("Using Insert_at_Position Operations ");
                    System.out.println("Enter Number : ");
                    int x = sc.nextInt();
                    System.out.println("Enter Position : ");
                    int y = sc.nextInt();
                    obj.Insert_pos(x, y);
                    break;

                case 4 :
                    System.out.println("Using Delete_Begin Operations ");
                    obj.Delete_Begin();
                    break;

                case 5 :
                    System.out.println("Using Delete_End Operations ");
                    obj.Delete_End();
                    break;

                case 6 :
                    System.out.println("Using Delete_at_Position Operations ");
                    System.out.println("Enter Position : ");
                    int z = sc.nextInt();
                    obj.Delete_pos(z);
                    break;

                case 7 :
                    System.out.println("Using Display Operations");
                    obj.Display();
                    break;

                default : 
                    System.out.println("Terminating Operations ");
                    return ;

            }
        }
        
    }
}