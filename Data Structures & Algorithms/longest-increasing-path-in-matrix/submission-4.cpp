class Solution {
public:
    int dx[4]={1,-1,0,0};
    int dy[4]={0,0,1,-1};
    int dfs(int row,int col, vector<vector<int>>& matrix, vector<vector<int>>&dp)
    {
        int n=matrix.size();
        int m=matrix[0].size();
        int ans=0;
        if(dp[row][col]!=0)return dp[row][col];
        for(int k=0;k<4;k++)
        {
            int nx=row+dx[k];
            int ny=col+dy[k];
            if(nx>=0 && nx<n && ny>=0 && ny<m && matrix[row][col]<matrix[nx][ny])
            {
                ans=max(ans,dfs(nx,ny,matrix,dp));
                //cout<<nx<<' '<<ny<<' '<<ans<<endl;
            }
        }
        return dp[row][col]=1+ans;
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<pair<int,int>>roots;
        
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                bool flag=1;
                for(int k=0;k<4;k++)
                {
                    int nx=i+dx[k];
                    int ny=j+dy[k];
                    if(nx>=0 && nx<n && ny>=0 && ny<m && matrix[i][j]>matrix[nx][ny])
                    {
                        flag=0;
                        break;
                    }
                    
                }
                if(flag)roots.push_back({i,j});
            }
        }
        int ans=0;
        vector<vector<int>>dp(n,vector<int>(m,0));
        for(auto it : roots)
        {
            
            ans=max(ans,dfs(it.first,it.second,matrix,dp));
            //cout<<"OUTPUT:"<<it.first<<' '<<it.second<<' '<<ans<<endl;
            
        }
        return ans;
    }
};
  