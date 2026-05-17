import java.util.*;
public class Songsll {
    class Node{
        String data;
        Node next;
        public Node(String d){
            this.data=d;
            next = null;
        }    
    }
    public Node head = null;
    public Node tail = null;

    public void Insert_song(String name){
        Node n = new Node(name);
        if (head == null) {
            head = n;
            tail = head;
        }
        else{
            n.next = head;
            head = n;
        }
    }

    public void Delete_song(String name){
        boolean flag = false;
        Node temp = head;
        int count = 1;
        while(!flag && temp !=null){
            count++;
            if(temp.data == name){
                flag = true;
                break;
            }
        }
        if(flag){
            Node p = head;
            int i = 1;
            while(i<count-1){
                i++;
                p = p.next;
            }
            System.out.println("Deleted : "+p.data);
            p.next = p.next.next;
            p.next = null;
        }
        else{
            System.out.println("Song not found");
        }
    }

    public void Display_songs(){
        Node temp = head;
        while(temp != null){
            System.out.println(temp.data);
            temp = temp.next;
        }
    }

    public static void main(String[] args) {
        Songsll obj = new Songsll();
        Scanner sc = new Scanner(System.in);
        for(;;){
            System.out.println("Enter choice : \n1.Insert song \n2.Remove Song \n3.Display song");
            int x = sc.nextInt();
            sc.nextLine();
            switch(x){
                case 1 :
                System.out.println("Inserting song");
                System.out.println("Enter song name : ");
                //sc.nextLine();
                String s = sc.nextLine();
                obj.Insert_song(s);
                break;
                case 2 :
                System.out.println("Deleting song ");
                System.out.println("Enter position of the song to be deleted:");
                String str = sc.nextLine();
                obj.Delete_song(str);
                break;
                case 3 :
                System.out.println("Displaying songs : ");
                obj.Display_songs();
                break;
                default : 
                System.out.println("Ending Operations : ");
                return ;
            }
        }
    }
}


