class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> map;
    
        for (int num : bulbs) {
            map[num]++; 
        }
        vector<int> res;
        for(int i=1;i<=100;i++) {
            if(map[i]%2!=0) res.push_back(i);
        }
        return res;
    }
};