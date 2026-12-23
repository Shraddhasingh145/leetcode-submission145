class Solution {
public:
    int minimumCost(vector<int>& nums) {
        int n=nums.size();
        int sum=nums[0];
        sort(nums.begin()+1,nums.end());
        int count=0;
        for(int i=1; i<n;i++){
            if(i<=2){
                count++;
                sum=sum+nums[i];
            }
            if(count==2){
                break;
            }
        }
        return sum;
        // int n=nums.size();
        // int sum=nums[0];
        // int smallest=INT_MAX;
        // int secondSmallest=INT_MAX;
        // for(int i=1; i<n;i++){
        //     if(nums[i]<smallest){
        //         secondSmallest=smallest;
        //         smallest=nums[i];
        //     }
        //     else if( nums[i]<secondSmallest){
        //         secondSmallest=nums[i];
        //     }
        // }
        // sum+=smallest+secondSmallest;
        // return sum;
    }
};