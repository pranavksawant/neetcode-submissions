class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int row [9][9] = {0};
        int col [9][9] = {0};
        int x [3][3][9] ={0};
        for (int i =0;i<9;i++){

            for (int j=0;j<9;j++){
                if(board[i][j] != '.'){
                    row[i][board[i][j]-'0'-1]++;
                    col[j][board[i][j]-'0'-1]++;
                    x[i/3][j/3][board[i][j]-'0'-1]++;
                }
            }
        }
        for(int i = 0;i<9;i++){
            for (int j=0;j<9;j++){
                if (row[i][j]>1 || col[i][j]>1){
                    return false;
                }
                
            }
        }
        for (int i=0;i<3;i++){
            for (int j=0;j<3;j++){
                for (int z=0;z<9;z++){
                    if(x[i][j][z]>1){
                        return false;
                    }
                }
            }
        }
        return true;
    }
};
