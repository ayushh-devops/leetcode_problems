class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m=matrix.size() , n=matrix[0].size();
        int sCol = 0 , eCol=n-1 , sRow = 0 , eRow = m-1;
        vector<int> ans;        

        while(sCol<=eCol && sRow<=eRow){
            // top
            for (int j=sCol;j<=eCol;j++){
                ans.push_back(matrix[sRow][j]);  
            }
            // right
            for (int i=sRow+1;i<=eRow;i++){
                ans.push_back(matrix[i][eCol]);  
            }
            //bottom
            for (int i=eCol-1;i>=sCol;i--){
                if(sRow==eRow){
                    break;
                }
                ans.push_back(matrix[eRow][i]);   
            }
            //left
            for (int i=eRow-1;i>sRow;i--){
                if(sCol==eCol){
                    break;
                }
                ans.push_back(matrix[i][sCol]);  
            }
            sRow++ ; eRow-- ; sCol++ ; eCol--;
            

        }
        return ans;
    }
};
