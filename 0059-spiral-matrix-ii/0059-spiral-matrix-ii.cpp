class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> mat(n,vector<int>(n,0));
        int srow =0,scol =0,erow =n-1,ecol=n-1;
        int count =1;
        while(srow<=erow && scol<=ecol)
        {
            //top
            for(int j=scol;j<=ecol;j++){
            mat[srow][j] = count;
            count++;
            }

            //right
            for(int i = srow+1;i<=erow;i++){
            mat[i][ecol] = count;
            count++;
            }

            //bottom
            for(int j=ecol-1;j>=srow;j--){
                if(srow == erow) break;
            mat[erow][j] = count;
            count++;
            }

            //left
            for(int i= erow-1;i>=srow+1;i--){
                if(scol==ecol) break;
            mat[i][scol] = count;
            count++;
            }
            srow++;
            scol++;
            erow--;
            ecol--;
        }
        return mat;
    }
};