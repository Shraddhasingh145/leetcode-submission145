class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        
        for(int i=0;i<n;i++){
            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }
            int j=i+1;
            int k=n-1;
            while(j<k){
                if(nums[i]+nums[j]+nums[k]<0){
                    j++;
                }
                else if(nums[i]+nums[j]+nums[k]>0){
                    k--;
                }
                else{
                    vector<int> temp={nums[i],nums[j],nums[k]};
                    ans.push_back(temp);
                    j++;
                    k--;
                    while( j<k && nums[j]==nums[j-1]){
                        j++;
                    }
                    while( j<k && nums[k]==nums[k+1]){
                        k--;
                    }
                }
            }
        }
        return ans;
        // set<vector<int>>stt;
        // int n=nums.size();
        // for(int i=0;i<n;i++){
        //     set<int>hashset;
        //     for(int j=i+1;j<n;j++){
        //         if(hashset.find(-(num[i]+nums[j]))!=hashset.end()){
        //             vector<int>temp={nums[i],nums[j],-(nums[i]+nums[j])};
        //             st.insert(temp);
        //         }
        //         hashset.insert(nums[j]);


        //     }
        // }
        // vector<vector<int>>ans(stt.begin(),stt.end());
        // return ans;
        
    }
};