class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) {
        int m = mat.size(), n = mat[0].size();
        int srow=0, scol=0, erow=m-1, ecol=n-1;
        vector<int>answer;
        while(srow<=erow && scol<=ecol)
        {
            //top
            for(int j=scol;j<=ecol;j++)
            answer.push_back(mat[srow][j]);

            //right
            for(int i = srow+1;i<=erow;i++)
            answer.push_back(mat[i][ecol]);

            //bottom
            for(int j=ecol-1;j>=srow;j--){
                if(srow == erow) break;
            answer.push_back(mat[erow][j]);
            }

            //left
            for(int i= erow-1;i>=srow+1;i--){
                if(scol==ecol) break;
            answer.push_back(mat[i][scol]);
            }
            srow++;
            scol++;
            erow--;
            ecol--;
        }
        return answer;
    }
};