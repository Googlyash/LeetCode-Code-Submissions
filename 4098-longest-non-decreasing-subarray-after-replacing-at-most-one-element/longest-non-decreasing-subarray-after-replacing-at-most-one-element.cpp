// POTD Dec'16, 2026
// Dec'17, 2026 01:32 am

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n= nums.size();

        vector<int>pre(n, 1), suf(n, 1);
        for(int i=1;i<n;i++){
            if(nums[i-1]<= nums[i]){
                pre[i]= pre[i-1]+1;
            }
        }
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                suf[i]= suf[i+1]+1;
            }
        }
        int mx=1;
        for(int i=0;i<n;i++){
            mx= max({mx, pre[i]+1, suf[i]+1});
        }
        for(int i=1;i<n-1;i++){
            if(nums[i-1]<=nums[i+1]){
                mx= max(mx, pre[i-1]+suf[i+1]+1);
            }
        }
        return min(mx, n);
    }
};

// 30 min
// Comments