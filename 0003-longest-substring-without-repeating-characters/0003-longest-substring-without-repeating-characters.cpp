class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l =0 , r = 0;
        int maxLength = 0;
        int n = s.size();
        vector<int> lastIndex(256 , -1);
        while(r<n){
            if(lastIndex[s[r]]!=-1){
               if(lastIndex[s[r]]>=l){
                l = lastIndex[s[r]]+1;
               }
            }
            int len = r-l+1;
            maxLength = max(len , maxLength);
            lastIndex[s[r]] = r;
            r++;
        }
        return maxLength;
    }
};