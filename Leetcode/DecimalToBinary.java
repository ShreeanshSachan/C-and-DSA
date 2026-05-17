import java.util.*;
public class DecimalToBinary{
    public static void main(String[] args){
        Scanner obj = new Scanner(System.in);
        int Decimal;          // Declaring the Decimal number.
        System.out.println("Enter the Decimal Number : ");
        Decimal = obj.nextInt();
        String Binary ="";    //initialising the Binary String.
        while(Decimal >0)
        {
            int remainder = Decimal%2;    //taking in the binary forms.
            Binary = remainder + Binary;  // adding the integers to the Binary string (no type conversion needed).
            Decimal = Decimal /2;
        }
        System.out.println(Binary);
        obj.close();
    }
}