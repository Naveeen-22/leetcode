class Solution {
    int atMost(vector<int>& nums, int goal) {
     int n = nums.size();
     int l =0 , r = 0;
     int sum =0;
     int cnt=0;
     if(goal<0) return 0;
     for(int r = 0; r<n ;r++){
        sum +=nums[r]%2;
        while(sum>goal){
            sum -=nums[l]%2;
            l++;
        }
        cnt = cnt+ (r-l+1);
     }
     return cnt ;
        
     }
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atMost(nums , k)- atMost(nums,k-1);
    }
};