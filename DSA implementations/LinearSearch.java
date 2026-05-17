import java.util.*;

public class LinearSearch {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the target Element :");
        int x = sc.nextInt();
        int[] arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};  
        boolean flag = false;  
        int key = -1;
        for (int i = 0; i < arr.length; i++) {  
            if (arr[i] == x) {
                key = i;
                flag = true;
                break;
            }
        }
        if (flag) {
            System.out.println("Element found in Index : " + key);
        } else {
            System.out.println("Element not found :(");
        }
    }
}
