import java.util.*;
public class BinarySum{
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter First Binary Number : ");
        String a = sc.next();
        System.out.println("Enter Second Binary Number : ");
        String b = sc.next();
        String[] ArrayA = a.split("");
        String[] ArrayB = b.split("");
        int n1 = ArrayA.length;
        int n2 = ArrayB.length;
        String BinSum = "";
        int Carry = 0;
        for(int i = n1-1; i>=0 ; i--){
            for(int j = n2-1;j>=0;j--){
                if(Integer.parseInt(ArrayA[i]) + Integer.parseInt(ArrayB[j]) == 0){
                    BinSum = 0+BinSum;
                }
                else if(Integer.parseInt(ArrayA[i]) + Integer.parseInt(ArrayB[j]) == 1){
                    BinSum = 1+BinSum;
                }
                else if(Integer.parseInt(ArrayA[i]) + Integer.parseInt(ArrayB[j]) == 2){
                    BinSum = 0 + BinSum;
                    Carry = 1 + Carry;
                    if(Integer.parseInt(ArrayA[i-1]) + Integer.parseInt(ArrayB[j-1]) == 0){
                        BinSum = Carry +BinSum;
                    }
                    else{
                        
                    }
                }
                else if(Integer.parseInt(ArrayA[i]) + Integer.parseInt(ArrayB[j]) + Carry== 3){
                    BinSum = 1+BinSum;
                    Carry = 1+Carry;
                }
            }
        }
        System.out.println("The Binary Sum is : "+BinSum);

        
    }
}