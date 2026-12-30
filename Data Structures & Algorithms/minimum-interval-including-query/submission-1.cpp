#define xyz pair<int,pair<int,int>>
class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        vector<int>originalQueries=queries;
        sort(intervals.begin(),intervals.end());
        sort(queries.begin(),queries.end());
        
        priority_queue<xyz,vector<xyz>,greater<xyz>>pq;//length,start,end
        map<int,int>mp;
        int intervalIndex=0;
        for(int i=0;i<queries.size();i++)
        {
            // insert all intervals whose start is less than this query and yet not added
            while(intervalIndex<intervals.size() && queries[i]>=intervals[intervalIndex][0])
            {
                pq.push({1+intervals[intervalIndex][1]-intervals[intervalIndex][0],{intervals[intervalIndex][0],intervals[intervalIndex][1]}});
                intervalIndex++;
            }
            while(!pq.empty() && pq.top().second.second < queries[i])
            {
                pq.pop();
            }
            if(pq.empty()){
                mp[queries[i]]=-1;
                continue;
            }
            
            pair<int,pair<int,int>>top=pq.top();
            int start=top.second.first;
            int end= top.second.second;
            mp[queries[i]]=top.first;
        }
        vector<int>ans;
        for(auto it : originalQueries)
        {
            ans.push_back(mp[it]);
        }
        return ans;
        
    }
};
