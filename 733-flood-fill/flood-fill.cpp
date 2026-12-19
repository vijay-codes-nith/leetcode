class Solution {
private:
    void dfs(int row , int col, vector<vector<int>> &ans ,vector<vector<int>>& image,  int color , int inicol){
        ans[row][col] = color;
        int n = image.size();
        int m = image[0].size();

        int delrow[] ={-1, 0 , 1, 0};
        int delcol[] = {0 , -1, 0, 1};

        for(int i=0; i<4; i++){
            int nrow = row+ delrow[i];
            int ncol = col + delcol[i];

            if(nrow < n&& nrow >= 0 && ncol < m && ncol >= 0 && ans[nrow][ncol] != color && image[nrow][ncol] == inicol){
                dfs(nrow , ncol, ans , image , color , inicol);
            }
        }
    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int inicol = image[sr][sc];
        vector<vector<int>> ans = image;

        dfs(sr , sc, ans , image , color , inicol);

        return ans;
    }
};