class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size();
        for(int j=1;j<=n/2;j++) {
            for(int i=0;i<n;i++) {
                int temp = matrix[j-1][i];
                matrix[j-1][i]=matrix[n-j][i];
                matrix[n-j][i] = temp;
            }
        }
        for(int i=0;i<n;i++) {
            for(int j=0;j<n;j++) {
                if(i>=j) continue;
                int temp = matrix[i][j];
                matrix[i][j]=matrix[j][i];
                matrix[j][i] = temp;
            }
        }
        
    }
};