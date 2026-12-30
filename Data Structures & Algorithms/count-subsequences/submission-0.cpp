class Solution {
public:
    int dp[1001][1001];
    int dfs(string s,string t, int i, int j)
    {
        if(j==t.size())return 1;
        if(i==s.size())return 0;
        if(dp[i][j]!=-1)return dp[i][j];
        int ans=0;
        ans=dfs(s,t,i+1,j);
        if(s[i]==t[j])
        {
            ans+=dfs(s,t,i+1,j+1);
        }
        return dp[i][j]=ans;
    }
    int numDistinct(string s, string t) {
        for(int i=0;i<1001;i++)for(int j=0;j<1001;j++)dp[i][j]=-1;

        return dfs(s,t,0,0);
        
    }
};
