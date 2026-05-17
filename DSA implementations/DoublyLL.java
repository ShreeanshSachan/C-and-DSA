import java.util.*;

public class DoublyLL {
    public class Node{

        int data ;
        Node prev ; 
        Node next;

        public Node(int data){
            this.data = data;
            this.prev = null;
            this.next = null;
        }

    }

    public Node head = null;
    public Node tail = null;

    public int Count(){

        Node temp = head;
        int count = 0 ;
        do{
            count++;
            temp = temp.next;
        }
        while(temp != null);

        return count;
    }

    public void Empty(int data){

        Node n = new Node(data);
        head = n;
        tail = head ;

    }

    public void Insert_Begin(int data){

        if(head == null){
            Empty(data);
        }
        else{

            Node n = new Node(data);
            n.next = head;
            head.prev = n;
            head = n;

        }

    }

    public void Insert_End(int data){

        if(head == null)
            Empty(data);
        else{

            Node n = new Node(data);
            tail.next = n;
            n.prev = tail;
            tail = n;

        }

    }

    public void Delete_Begin(){

        if(head == null){
            System.out.println("List Empty");
        }
        else{
            if(head.next == null){
                head = null;
                tail = null;
            }
            else{

                Node temp = head;
                head = head.next;
                head.prev = null;

            }
                
        }
    }

    public void Delete_End(){

        if(head == null){
            System.out.println("List Empty");
        }
        else{
            if(head.next == null){
                head = null;
                tail = null;
            }
            else{

                Node temp = tail.prev;
                temp.next = null;
                tail.prev = null;
                tail = temp;

            }
        }

    }

    public void Insert_Pos(int data , int pos){

        int co = Count();

        if(pos%(co+1) == 1){
            Insert_Begin(data);
        }
        else if(pos % (co+1) == 0){
            Insert_End(data);
        }
        else{

            Node n = new Node(data);
            int po = pos % (co+1);
            int count = 1;
            Node temp = head;
            while(count < po-1){
                count++;
                temp = temp.next;
            }
            Node p = temp.next;
            n.prev = temp;
            temp.next = n;
            n.next = p;
            p.prev = n;
            
        }
    }

    public void Delete_Pos(int pos){

        int co = Count();

        if(pos%(co+1) == 1){
            Delete_Begin();
        }
        else if(pos % (co+1) == 0){
            Delete_End();
        }
        else{

            int count = 1;
            int po = pos%(co+1);
            Node temp = head;
            Node p = null;
            while(count < po){
                count++;
                p = temp;
                temp = temp.next;
            }
            p.next = temp.next;
            (temp.next).prev = p;
            temp.next = null;
            temp.prev = null;

        }

    }

    public void Display(){

        Node temp = head;
        while (temp != null) {
            System.out.print(temp.data + "-->");
            temp = temp.next;
        }
        System.out.println();

    }

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        DoublyLL obj = new DoublyLL();

        for(;;){
            
            System.out.println("Enter choice : \n1.Insert_Begin.\n2.Insert_end.\n3.Insert at position.\n4.Delete_Begin.\n5.Delete_End.\n6.Delete at Position.\n7.Display");
            int n = sc.nextInt();

            switch(n){

                case 1 :
                    System.out.println("Using Insert_Begin Operations ");
                    System.out.println("Enter Number : ");
                    int a = sc.nextInt();
                    obj.Insert_Begin(a);
                    break;

                case 2 :
                    System.out.println("Using Insert_End Operations ");
                    System.out.println("Enter Number : ");
                    int b = sc.nextInt();
                    obj.Insert_End(b);
                    break;

                case 3 :
                    System.out.println("Using Insert_Pos Operations ");
                    System.out.println("Enter Number : ");
                    int c = sc.nextInt();
                    System.out.println("Enter Postion : ");
                    int d = sc.nextInt();
                    obj.Insert_Pos(c , d);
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
                    System.out.println("Using Delete_Pos Operations ");
                    System.out.println("Enter Position : ");
                    int e = sc.nextInt();
                    obj.Delete_Pos(e);
                    break;

                case 7 :
                    System.out.println("Using Display Operations ");
                    System.out.println("Displaying Elements........");
                    obj.Display();
                    break;

                default :
                    System.out.println("Terminating Operations....");
                    return;

            }
        }
    }
}