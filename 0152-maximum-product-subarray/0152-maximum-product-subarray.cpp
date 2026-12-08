class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxx = nums[0];
        int minn = nums[0];
        int res = maxx;
        for(int i=1;i<nums.size();i++) {
            int curr = nums[i];
            int temp = max(curr, max(maxx*curr, minn*curr));
            minn = min(curr, min(maxx*curr, minn*curr));
            maxx = temp;
            res = max(maxx, res);
        }
        return res;
    }
};