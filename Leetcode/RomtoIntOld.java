import java.util.*;
public class RomtoIntOld{
    public static void main(String[] args) {
        Scanner roman = new Scanner(System.in);
        System.out.println("Enter the roman numerals in capital without spaces : ");
        String romnum=roman.nextLine();
        int total = 0;
        int n=romnum.length();
        char[] strAr= new char[n];
        int intAr[]= new int[n];
        for(int i=0;i<n;i++){
        strAr[i]=romnum.charAt(i);
        }
        for(int i=0;i<n;i++){
        if(strAr[i]=='X'){
            intAr[i]=10;
        }
        else if(strAr[i]=='L'){
            intAr[i]=50;
        } 
        else if(strAr[i]=='C'){
            intAr[i]=100;
        }
        else if(strAr[i]=='D'){
            intAr[i]=500;
        }
        else if(strAr[i]=='M'){
            intAr[i]=1000;
        }
        else if(strAr[i]=='V'){
            intAr[i]=5;
        }
        else if(strAr[i]=='I'){
            intAr[i]=1;
        }
        else{
            System.out.println("ERROR!");
        }
   } 
    for(int i = 0; i<n-1; i++){
    if(intAr[i]>=intAr[i+1]){
        total = total+intAr[i];
    }    
    else{
        total = total-intAr[i];
    }   
  }
  total=total+intAr[n-1];
  System.out.println(total);
  roman.close();
}
}
