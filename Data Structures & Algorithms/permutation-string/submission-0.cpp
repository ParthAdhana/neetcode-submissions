class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int>count(26,0);
        vector<int>count2(26,0);
        int n=s1.size();
        int m=s2.size();
        if(n>m)
            return false;
            
        for(int i=0;i<n;i++)
        {
            count[s1[i]-'a']++;
            if(i!=n-1)
            count2[s2[i]-'a']++;
        }
        

        for(int r=n-1,l=0;r<m;r++,l++)
        {
            count2[s2[r]-'a']++;
            bool flag=true;
            for(int j=0;j<26;j++)
            {
                if(count2[j]!=count[j])
                {
                    flag=false;
                    break;
                }

            }
            if(flag)
            return true;
            
            count2[s2[l]-'a']--;
        }
        return false;

    }
};
