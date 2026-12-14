class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int n=nums.size();
        int evenIndx=0;
        int oddIndx=1;
        while(evenIndx<n && oddIndx<n){
            if(nums[evenIndx]%2!=0 && nums[oddIndx]%2==0){
                swap(nums[evenIndx], nums[oddIndx]);
            }
            else{
                if(nums[evenIndx]%2==0){
                    evenIndx+=2;
                }
                if(nums[oddIndx]%2!=0){
                    oddIndx+=2;
                }
            }

        }
        return nums;
        
    }
};