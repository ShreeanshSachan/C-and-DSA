import java.util.*;
public class CopySetBitsInRange {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the required number : ");
        int num = sc.nextInt();
        int rem = 0;
        String Decimal = " ";
        while(num>=1){
            rem = num%2;
            Decimal = rem + Decimal;
            num = num/2;
        }
        System.out.println(Decimal);
        sc.close();
    }
}
