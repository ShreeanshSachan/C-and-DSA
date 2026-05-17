import java.util.*;
public class BinarytoInteger{
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the Binary number : ");
        long Binary = sc.nextLong();
        long Powers = 1;
        long Integer = 0;
        while(Binary>0){
            long Remainder = Binary%10;
            long Place = Remainder*Powers;
            Integer = Integer+Place;
            Binary = Binary/10;
            Powers = Powers*2;
        }
        System.out.println("Integer Equivalent is : "+Integer);
        sc.close();
    }
}