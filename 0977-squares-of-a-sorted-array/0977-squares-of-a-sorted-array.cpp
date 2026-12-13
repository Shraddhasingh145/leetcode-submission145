class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int  n=nums.size();
        vector<int>ans(n);
        int st=0;
        int end=n-1;
        for(int i=n-1; i>=0;i--){
            if(abs(nums[st])<abs(nums[end])){
                ans[i]=nums[end]*nums[end];
                end--;
            }
            else{
                ans[i]=nums[st]*nums[st];
                st++;
            }    
        }
        return ans;
        
    }
};