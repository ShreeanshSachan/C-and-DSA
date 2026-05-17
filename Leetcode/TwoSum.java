import java.util.*;
public class TwoSum{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int num[] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
        System.out.println("Enter the Target Integer : ");
        int target = sc.nextInt();
        for(int i = 0 ; i <= num.length-1 ;i++){
            for(int j = 0 ; j<= num.length-1 ; j++){
                if(num[i] + num[j] == target){
                    System.out.println("The Indices that add up to the target are :"+ "["+i+ ","+j+"]");
                }
            }
        }
        sc.close();
    }
}