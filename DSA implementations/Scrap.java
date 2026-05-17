import java.util.*;

public class Scrap {
    static int count = 0;
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the number of Discs : ");
        int n = sc.nextInt();
        System.out.println("Steps to solve Tower of Hanoi with "+n+" Discs");
        towerofhanoi(n , 'A','B','C');
        System.out.println("No.of Moves : "+count);
        sc.close();
    }
    public static void towerofhanoi(int n, char source , char destination , char auxiliary){
        if(n == 1){
            count++;
            System.out.println("Moving Disc 1 from "+source+" to "+destination);
            return;
        }
        else{
            count++;
            towerofhanoi(n-1 , source , auxiliary , destination);
            System.out.println("Moving Disc "+n+" from "+source+" to "+destination);
            towerofhanoi(n-1 , auxiliary , destination , source);
        }
    }
}
