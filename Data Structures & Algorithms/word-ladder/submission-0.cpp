class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int n=wordList.size();
        vector<vector<int>>adj(n);
        queue<pair<int,int>>q;
        vector<bool>vis(n,false);
        int destination=-1;
        for(int i=0;i<n;i++)
        {
            int mismatch=0;
            for(int k=0;k<wordList[0].size();k++)
            {
                if(wordList[i][k]!=beginWord[k])
                {
                    mismatch++;
                }
                if(mismatch>1)
                {
                    break;
                }
            }
            if(mismatch==1)
            {
                cout<<'i'<<' '<<i<<endl;
                q.push({i,1});
                vis[i]=true;
            }
        }
        
        for(int i=0;i<n;i++)
        {
            if(wordList[i]==endWord)destination=i;
            for(int j=i+1;j<n;j++)
            {
                int mismatch=0;
                for(int k=0;k<wordList[0].size();k++)
                {
                    if(wordList[i][k]!=wordList[j][k])
                    {
                        mismatch++;
                    }
                    if(mismatch>1)
                    {
                        break;
                    }
                }
                if(mismatch==1)
                {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        // for(auto i : adj)
        // {
        //     for(auto it : i)
        //     {
        //         cout<<it<<' ';
        //     }
        //     cout<<endl;
        // }
        // return 0;
        
        
        while(q.size())
        {
            int node=q.front().first;
            int dist=q.front().second;
            q.pop();
            //cout<<node<<' '<<wordList[node]<<' '<<dist<<endl;
            if(node==destination)return dist+1;
            
            for(auto next : adj[node])
            {
                if(vis[next]==false)
                {
                    q.push({next,dist+1});
                    vis[next]=true;
                }
            }

        }
        return 0;
    }
};
