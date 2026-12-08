class Solution {
public:
    int numberOfSubstrings(string s) {
        int lastseen[3] = {-1 , -1, -1};
        int cnt = 0;
    for(int i = 0 ; i<s.size() ; i++){
        lastseen[s[i]-'a'] = i;
        int minLast = min({lastseen[0] , lastseen[1] , lastseen[2]});
        if(minLast !=-1){
            cnt = cnt+ minLast+1;
        }
    }
        return cnt;
    }
};