public class StocksPred{
    public static void main(String[] args) {
        int[] price = {7,2,1,6,5,8,10,4,3};
        int BuyTime = price[0];
        int BTime = 0;
        for(int i = 1 ; i<price.length;i++){
            if(price[i]<BuyTime){
                BuyTime = price[i];
                BTime = i+1;
            }
        }
        System.out.println("The Best time to Buy Stocks is : "+BTime);
        int SellTime = price[BTime];
        int STime = 0;
        for(int i = BTime ; i<price.length; i++){
            if(price[i]>SellTime){
                SellTime = price[i];
                STime = i+1;
            }
        }
        System.out.println("The right time to sell your stocks is : "+STime);
    }
}