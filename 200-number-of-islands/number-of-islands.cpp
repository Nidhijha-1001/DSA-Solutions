class Solution {
public:
int x[4] = {-1,1,0,0};
int y[4] = {0,0,-1,1};

bool valid(int i, int j, int m, int n){
    if(i < 0 || i >= m || j < 0 || j >= n)
        return false;
    return true;
}

void dfs(vector<vector<char>>& grid, int i, int j, int m, int n, vector<vector<bool>>& visited){
    visited[i][j] = 1;

    for(int k = 0; k < 4; k++){
        int row = i + x[k];
        int col = j + y[k];

        if(valid(row,col,m,n) && grid[row][col] == '1' && visited[row][col] == 0){
            dfs(grid,row,col,m,n,visited);
        }
    }
}
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int i , j;
        int res = 0;


        vector<vector<bool>> visited(m);
        for(int i = 0; i < m; i++){
            vector<bool> t(n,0);
            visited[i] = t;
        }

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == '1' && visited[i][j] == 0){
                    dfs(grid,i,j,m,n,visited);
                    res++;
                }
            }
        }
        return res;
        
    }
};