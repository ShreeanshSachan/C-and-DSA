public class MoveZeroesAlt {
    public static void main(String[] args) {
        int[] Array = {1,0,5,4,0,8,9,0};
        int index = 0;
        int nonZero = 0;
        for(int i = 0 ; i<Array.length; i++){
            nonZero = Array[i];
            if(nonZero != 0 ){
                Array[index] = nonZero;
                index++;
            }
        }
        while(index<Array.length){
            Array[index] = 0;
            index++;
        }
        for(int i = 0 ; i<Array.length ; i++){
            System.out.println(Array[i]);
        }
    }
}
 