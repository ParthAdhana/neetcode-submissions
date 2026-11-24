class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.size();
        int m=t.size();
        if (t.size() > n || t.empty()) return "";
        map<char,int>mp1,mp2;
        for(auto i : t)mp1[i]++;
        int l=0;
        int r=0;
        int ans=INT_MAX;
        int startIndex=0;
        while(r < n)
        {
            
            mp2[s[r]]++;
            bool flag=1;
            for(auto i : mp1)
            {
                if(mp2[i.first]<i.second)
                {
                    flag=0;
                    break;
                }
            }
            if(flag==0) //current window doesn't contain every container
            {
                r++;
                continue;
            }
            else
            {
                while(l<=r)
                { 
                    
                    if(ans>(r-l+1))
                    {
                        ans=r-l+1;
                        startIndex=l;
                    }
                    
                    mp2[s[l]]--;
                    l++;
                    if(mp2[s[l-1]]<mp1[s[l-1]])
                    {   
                        break;
                    }
                }
                
            }
            r++;
        }
        
        return ans==INT_MAX?"":s.substr(startIndex,ans);
    }
};
