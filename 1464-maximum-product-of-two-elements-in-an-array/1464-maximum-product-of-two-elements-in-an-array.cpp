class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int maxIndx=0;
        for(int i=0;i<n;i++){
            if(nums[i]>nums[maxIndx]){
                maxIndx=i;
            }
        }
        int maxPrd=0;
        for(int i=0;i<n;i++){
            if(i!=maxIndx){
                if((nums[i]-1)*(nums[maxIndx]-1)>maxPrd){
                    maxPrd=(nums[i]-1)*(nums[maxIndx]-1);
                }
            }
        }
        return maxPrd;
        
    }
};