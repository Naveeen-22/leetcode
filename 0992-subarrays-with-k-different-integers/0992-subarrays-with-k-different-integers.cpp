class Solution {
    private:
    long long atMost(vector<int>& nums, int k){
        if(k<0) return 0;
        int n = nums.size();
        vector<int>freq(n+1 , 0);
        int left =0;
        int dist = 0;
        long long cnt =0;
        for(int right =0; right<n; right++){
            if(freq[nums[right]]==0){
                dist++;
            }
            freq[nums[right]]++;
            while(dist>k){
                freq[nums[left]]--;
            if(freq[nums[left]]==0){
                dist--;
            }
            left++;
            }
            cnt += (right-left+1);
        }
        return cnt ;

    }
public:
    int subarraysWithKDistinct(vector<int>& nums, int k){ 
    return atMost(nums , k) - atMost(nums ,k-1);
    }
};