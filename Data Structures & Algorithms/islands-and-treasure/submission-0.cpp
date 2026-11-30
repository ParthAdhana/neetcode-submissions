class Solution {
public:
    
    const int MX=2147483647;
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int dx[]={-1,1,0,0};
        int dy[]={0,0,1,-1};
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        queue<pair<int,int>>q;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==0){
                    
                    q.push({i,j});
                    vis[i][j]=1;
                }
            }
        }
        while(q.size())
        {
            int currRow=q.front().first;
            int currCol=q.front().second;
            q.pop();

            for(int i=0;i<4;i++)
            {
                int nx=currRow+dx[i];
                int ny=currCol+dy[i];
                if(nx<n && ny<m && nx>=0 && ny>=0 && vis[nx][ny]==0 && grid[nx][ny]!=-1)
                {
                    grid[nx][ny]=grid[currRow][currCol]+1;
                    q.push({nx,ny});
                    vis[nx][ny]=1;
                }
            }
        }
    }
};
