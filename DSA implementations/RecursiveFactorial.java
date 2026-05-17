import java.util.*;
public class RecursiveFactorial {

    public int Factorial(int n){

        if(n == 0)
            return 1;
        else
            return n*Factorial(n-1);
        
    }
    
    public static void main(String[] args){

        Scanner sc = new Scanner(System.in);
        System.out.println("Enter number : ");
        int n = sc.nextInt();
        RecursiveFactorial obj = new RecursiveFactorial();
        int res = obj.Factorial(n);
        System.out.println("The Result is  : "+res);
        sc.close();

    }

}
