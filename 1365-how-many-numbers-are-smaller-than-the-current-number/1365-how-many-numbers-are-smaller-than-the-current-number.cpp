class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n=nums.size();
        // vector<int>ans=nums;
        // sort(ans.begin(), ans.end());
        // for(int i=1; i<n;i++){
        //     if(nums[i]!=nums[i-1]){
        //         ans.push_back(i);
        //     }
        //     else{
        //         ans.push_back(0);
        //     }
        // }


        int pos=0;
        vector<int>ans;
        while(pos<n){
            int count=0;
            for(int i=0; i<n;i++){
                if( nums[pos]>nums[i]){
                    count++;
                }
            }
            ans.push_back(count);
            pos++;
        }
        return ans;
        
    }
};
