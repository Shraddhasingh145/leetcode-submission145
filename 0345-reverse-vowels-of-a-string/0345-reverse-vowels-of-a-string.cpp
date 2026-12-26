class Solution {
public:
    string reverseVowels(string s) {
        string vowel="aeiouAEIOU";
        int n=s.size();
        int i=0;
        int j=n-1;
        while(i<j){
            if(vowel.find(s[i])==string::npos){
                i++;
            }
            else if(vowel.find(s[j])==string::npos){
                j--;
            }
            else{
                swap(s[i], s[j]);
                i++;
                j--;
            }
        }
        return s;
        
    }
};