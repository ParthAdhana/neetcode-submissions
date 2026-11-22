class Solution {
public:
    int characterReplacement(string s, int k) {
        int l=0;
        int r=0;
        int ans=0;
        vector<int>occ(26,0);
        while(r!=s.size())
        {
            occ[s[r]-'A']++;
            int mx=0;
            int len=r-l+1;
            for(auto it : occ)mx=max(it,mx);
            if(len-mx<=k) // can take scenario
            {
                ans=max(ans,len);
                
                r++;
            }
            else //can't take scenario
            {
                occ[s[r]-'A']--;
                occ[s[l]-'A']--;
                l++;
            }
        }
        return ans;
    }
};
