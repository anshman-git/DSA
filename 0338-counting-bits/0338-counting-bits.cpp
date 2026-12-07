class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;
        for(int i=0;i<=n;i++) {
            int bit =i;
            int count=0;
            while(bit>0) {
                bit = bit & (bit - 1);
                count++;
            }
            ans.push_back(count);
        }
        return ans;
    }
};