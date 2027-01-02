class Solution {
public:
    int secondHighest(string s) {
        vector<int> mark(10,0);
        for(int i=0;i<s.size();i++) {
            int num = s[i]-'0';
            if(num >= 0 && num <= 9)
                mark[num]++;
        }
        int flag=0,i=9;
        while(i>=0) {
            if(mark[i]>0) {
                flag++;
                if(flag==2) return i;
            }
            i--;
        }
        return -1;
    }
};