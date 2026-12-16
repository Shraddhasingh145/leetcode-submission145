class Solution {
public:
    bool isPerfectSquare(int num) {
        // for( long long int i=1;i*i<=num; i++){
        //     if(i*i==num){
        //         return true;
        //     }
          
        // }
        // return false;
        long long int st=0;
        long long int end=num;
        while(st<=end){
            long long int mid=st+(end-st)/2;
            if(mid*mid<num){
                st=mid+1;
            }
            else if(mid*mid>num){
                end=mid-1;
            }
            else{
                return true;
            }
        }
        return false;
        
    }
};