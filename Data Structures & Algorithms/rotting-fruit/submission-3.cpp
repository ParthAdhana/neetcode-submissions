class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int dx[]={-1,1,0,0};
        int dy[]={0,0,1,-1};
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>>q;
        int fresh=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==2){
                    
                    q.push({i,j});
                }
                if(grid[i][j]==1)fresh++;
            }
        }
        int it1=0;
        int it2=q.size();
        int ans=0;
        bool flag=0;
        while(q.size())
        {
            
            int currRow=q.front().first;
            int currCol=q.front().second;
            q.pop();
            it1++;
            
            for(int i=0;i<4;i++)
            {
                int nx=currRow+dx[i];
                int ny=currCol+dy[i];
                if(nx<n && ny<m && nx>=0 && ny>=0 && grid[nx][ny]==1)
                {
                    fresh--;
                    grid[nx][ny]=grid[currRow][currCol];
                    q.push({nx,ny});
                }
            }
            if(it1==it2)
            {
                flag=1;
                it2=q.size();
                it1=0;
                ans++;
                cout<<q.size()<<endl;
            }
        }
        ans-=flag;
        return fresh==0?ans:-1;
    }

    
};
