class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        vector<int>vec(26);
        vector<int>ans;
        for( char ch:s){
            vec[ch-'a']++;
        }
        for(int i=0;i<26;i++){
            if(vec[i]>0){
                ans.push_back(vec[i]);
            }
        }
        int m=ans.size();
        sort(ans.begin(), ans.end());
        if(m<k){
            return 0;
        }
        else{
            int sum=0;
            for(int i=0;i<m-k;i++){
                sum+=ans[i];
            }
            return sum;
        }
    }
};