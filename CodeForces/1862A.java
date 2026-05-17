import java.util.ArrayList;
        import java.util.List;
        import java.util.Scanner;

public class Main{

    public static void main(String[] args) {


        Scanner sc=new Scanner(System.in);

        int t=sc.nextInt();

        while(t>0){

            int row=sc.nextInt();
            int col=sc.nextInt();

            List<String> li=new ArrayList<>();

            for(int i=0;i<row;i++){
                li.add(sc.next());
            }

            int count=0;

            String p="vika";
            int ind=0;
            int counts=0;

            for(int i=0;i<col;i++){

                for(int j=0;j<row;j++){

                    String s=li.get(j);
                    char c=s.charAt(i);
                   if(c==p.charAt(ind)){
                       ind++;
                       counts++;
                       break;
                   }
                }
              if(counts==4)
                  break;
            }

            if(counts==4)
                System.out.println("YES");
            else
                System.out.println("NO");


            t--;
        }


    }
}