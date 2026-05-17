public class MoveZeroes {
    public static void main(String[] args) {
        int[] OGArray = {1,0,4,0,5,6};
        int n = OGArray.length;
        int[] NewArray = new int[n];
        int index = 0;
        for(int i = 0 ;i < n; i++){
            if(OGArray[i] != 0){
                NewArray[index] = OGArray[i];
                index++;
            }
        }
        for(int i = 0 ; i< n ;i++){
            System.out.println(NewArray[i]);
        }
    }
}
