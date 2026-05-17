import java.util.Scanner;
 
class Main23 {
    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        System.out.println("Enter the integer n :");
        int n = input.nextInt();
        int m;
 
        // Check if the number is already rounded (ends with 0)
        if (n % 10 == 0) {
            m = n;
        } else {
            // Calculate the nearest rounded number
            int lastDigit = n % 10;
            if (lastDigit <= 5) {
                m = n - lastDigit;
            } else {
                m = n + (10 - lastDigit);
            }
        }
 
        System.out.println("Rounded number: " + m);
 
        input.close();
    }
}
