import java.util.*;
public class Queues{
    int front;
    int rear;
    int que[];
    int size;
    
    public Queues(int size){
        front = 0;
        rear = -1;
        this.size = size;
        que = new int[size];
    }

    public boolean isFull(){

        if(rear == size - 1 && rear != front)
            return true;
        else   
            return false;

    }

    public void Enqueue(int a){

        if(isFull())
            System.out.println("Queue is Full");
        else    
            que[++rear] = a;

    }

    public void Dequeue(){

        if(rear == -1)
            System.out.println("Queue is Empty");
        else
            System.out.println("Element "+que[front++]+" removed");

    }

    public void Display(){

        for(int i = front ; i<=rear ; i++)
            System.out.print(que[i]+" ");
        System.out.println();

    }

    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the Size of the Queue : ");
        int size = sc.nextInt();
        Queues obj = new Queues(size);

        for(;;){
            System.out.println("Enter choice : \n1.isFull() \n2.Push() \n3.Pop() \n4.Display()");
            int x = sc.nextInt();
            switch(x){
                case 1 :
                    System.out.println("Using isFull() Operations ");
                    System.out.println("Is the Queue Full ? : "+obj.isFull());
                    break;
                case 2 :
                    System.out.println("Using Push() Opeartions  ");
                    System.out.println("Enter number : ");
                    int a = sc.nextInt();
                    obj.Enqueue(a);
                    System.out.println(a + " Inserted");
                    break;
                case 3 :
                    System.out.println("Using Pop() Operations ");
                    obj.Dequeue();
                    break;
                case 4 :
                    System.out.println("Using Display() Operations ");
                    obj.Display();
                    break;
                default : 
                System.out.println("Terminating Operations ");
                return;

            }
        }
    }
}