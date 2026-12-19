class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int u=0;
        int d = matrix.size()-1;
        int lu=0;
        while(u<=d){
            int c = (u+d) / 2;
            if(matrix[c][0] == target)return true;
            else if (matrix[c][0] < target){u=c+1;lu=u-1;}
            else d = c-1;

        }
        int l=0;
        int r= matrix[0].size()-1;
        while(l<=r){
            int c = (l+r) / 2;
            if(matrix[lu][c] == target)return true;
            else if (matrix[lu][c] < target)l=c+1;
            else r = c-1;
        }
        return false;

    }
};
