class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size(),pro=1;
        vector<int> answer(n,1);

        for(int i=0;i<n;i++) {
            answer[i]=pro;
            pro*=nums[i];
        }
        int s = 1;
        for (int i = n - 1; i >= 0; i--) {
            answer[i] *= s;
            s *= nums[i];
        }
        
        return answer;
    }
};