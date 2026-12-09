class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int sum = 0,n=nums.size();
        for(int i=0;i<n;i++) {
            sum+=nums[i];
        }
        int m = n*(n+1)/2;
        return m - sum;
    }
};