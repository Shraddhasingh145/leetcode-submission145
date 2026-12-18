class Solution {
public:
    int arrangeCoins(int n) {
        long long int sum=0;
        int count=0;
        for(int i=1; i<=n;i++){
            sum=sum+i;
            if(sum<=n){
                count++;
            }
            else{
                return count;
            }
        }
        return count;
        
    }
};