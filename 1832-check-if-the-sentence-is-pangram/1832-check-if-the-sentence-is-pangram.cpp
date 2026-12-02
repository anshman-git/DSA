class Solution {
public:
    bool checkIfPangram(string sentence) {
        unordered_map<int, int> map;
        for(int i=0;i<sentence.size();i++) {
            map[tolower(sentence[i])-'a']=1;
        }
        for(int i=0;i<26;i++) {
            if(map[i]==0) return false;
        }
        return true;
    }
};