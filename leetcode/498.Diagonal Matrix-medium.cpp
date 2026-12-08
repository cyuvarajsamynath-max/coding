class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
       int r=mat.size();
       int c=mat[0].size();
       int row=0;
       int col=0;
       int direction=1;
       vector<int> result;
       for(int i=0;i<r*c;i++){
            result.push_back(mat[row][col]);
            if(direction==1){
                if(col==c-1){
                    row++;
                    direction=0;
                }
                else if(row==0){
                    col++;
                    direction=0;
                }
                else{
                    row--;
                    col++;
                }
            }
            else{
                if(row==r-1){
                    col++;
                    direction=1;
                }
                else if(col==0){
                    row++;
                    direction=1;
                }
                else{
                    row++;
                    col--;
                }
            }
       }
       return result;
    }
};
