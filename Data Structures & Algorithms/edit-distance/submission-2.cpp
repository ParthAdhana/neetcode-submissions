class Solution {
public:
    int dp[101][101];
    int dfs(string s, string t,int i, int j)
    {
        if(j<0)return i+1;
        if(i<0)return j+1;
        
        if(dp[i][j]!=-1)return dp[i][j];
        int ans=INT_MAX;
        

        if(s[i]==t[j])
        ans=dfs(s,t,i-1,j-1);
        
        ans=min(ans,1+dfs(s,t,i,j-1));//INSERT
        ans=min(ans,1+dfs(s,t,i-1,j));//DELETE
        ans=min(ans,1+dfs(s,t,i-1,j-1));
        

        return dp[i][j]=ans;

    }
    int minDistance(string word1, string word2) {
        for(int i=0;i<101;i++)
        for(int j=0;j<101;j++)dp[i][j]=-1;
        return dfs(word1,word2,word1.size()-1,word2.size()-1);
    }
};
