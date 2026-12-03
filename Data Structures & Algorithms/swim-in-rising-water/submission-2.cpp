class Solution {
public:
    constexpr static int dx[]={1,-1,0,0};
    constexpr static int dy[]={0,0,1,-1};
    int dfs(int i,int j,int peak,vector<vector<int>>& grid,vector<vector<bool>>&vis)
    {
        if(i==j && j==grid.size()-1)return true;

        for(int k=0;k<4;k++)
        {
            int nx=i+dx[k];
            int ny=j+dy[k];
            if(nx<grid.size() && ny<grid.size() && nx>=0 && ny>=0 && vis[nx][ny]==false && grid[nx][ny]<=peak)
            {
                vis[nx][ny]=true;
                if(dfs(nx,ny,peak,grid,vis))
                {
                    return true;
                }
            }
        }
        return false;
    }
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();
        int low=grid[0][0];
        int high=n*n;
        int mid;
        while(high>low)
        {
            
            mid=(high+low)/2;
            vector<vector<bool>>vis(n,vector<bool>(n,false));
            if(dfs(0,0,mid,grid,vis))
            {
                high=mid;
            }
            else
            {
                low=mid+1;
            }
        }
        return high;
    }
};
