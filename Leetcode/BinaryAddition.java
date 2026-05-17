import java.util.*;
public class BinaryAddition{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter first Binary Number : ");
        String Binary1 = sc.next();
        System.out.println("Enter second Binary Number : ");
        String Binary2 =sc.next();
        int num1 = Integer.parseInt(Binary1,2);
        int num2 = Integer.parseInt(Binary2,2);
        int sum =  num1+num2;
        String Binarysum = Integer.toBinaryString(sum);
        System.out.println("The Sum of Binary Numbers is : "+Binarysum);
        sc.close();
        
    }
}