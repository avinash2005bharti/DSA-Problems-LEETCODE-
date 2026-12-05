class Solution {
public:
     void reversing(vector<int>& mat){
        reverse(mat.begin(),mat.end());
    }
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
               swap(matrix[i][j],matrix[j][i]);
            }
        }
        for(int k=0;k<n;k++){
         reversing(matrix[k]);
        }
    }
    bool findRotation(vector<vector<int>>& mat, vector<vector<int>>& target) {
        for(int i=0;i<4;i++){
          rotate(mat);
          if(mat==target) return true;
        }
        return false;
    }
};