import java.util.*;
public class PalindromeAman{
	public static void main(String[] args) {
	    Scanner in=new Scanner(System.in);
		System.out.println("Enter your Number: ");
		int num=in.nextInt();
		String str=String.valueOf(num);
	    StringBuffer str2=new StringBuffer(str);
	    System.out.println("The reverse of the entered Number is :"+ str2.reverse());
	   	String check=str2.toString();
		System.out.println(check);
		boolean fun=str.equals(check);
		if(fun){
		    System.out.println("Yes ");
		}
		else{
		    System.out.println("nope");
		}
		in.close();
	}
}