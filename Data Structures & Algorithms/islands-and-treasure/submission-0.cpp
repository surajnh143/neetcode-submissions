class Solution { 
    vector<pair<int,int>> dir={{-1,0},{0,-1},{1,0},{0,1}};
    bool isValid(int row, int col, int n, int m) {
        return row>=0 && row<n && col>=0 && col<m;
    }
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        queue<pair<int,int>> q;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(grid[i][j]==0) {
                    q.push({i,j});
                }
            }
        }
        while(!q.empty()) {
            int size=q.size();
            for(int i=0;i<size;i++) {
                auto [rowP,colP]=q.front();
                q.pop();
                for(auto it:dir) {
                    int row=rowP+it.first;
                    int col=colP+it.second;
                    if(isValid(row,col,n,m) && grid[row][col]>grid[rowP][colP]+1) {
                        q.push({row,col});
                        grid[row][col]=grid[rowP][colP]+1;
                    }
                }
            }
        }
    }
};
