import java.util.*;
public class InttoRoman{
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        int[] Integer = {1000,900,500,400,100,90,50,40,10,9,5,4,1};
        String[] Roman = {"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};
        String rom = "";
        System.out.println("Enter the Integer : ");
        int num=sc.nextInt();
        for (int i = 0; i < Integer.length; i++) {
            while (num >= Integer[i]) {
                rom += Roman[i];
                num -= Integer[i];
            }
        }
        System.out.println("The Roman Number is : "+rom);
        sc.close();
    }
}