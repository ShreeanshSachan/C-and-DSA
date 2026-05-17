import java.util.*;
public class PascalTri {
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter the Height of the triangle : ");
        int Height = sc.nextInt();
        int power = 1;
        for(int i = Height ; i<=0 ; i--){
            System.out.println(" ");
            System.out.print("\n");
        }
        for(int i = 0 ; i <=Height; i++){
            System.out.print(power);
            power = power*11;
            System.out.print("\n");
        }
        sc.close();
    }
}
