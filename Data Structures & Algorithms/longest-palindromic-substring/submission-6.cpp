class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        string out;
        pair<int,int>ans1,ans2;//index,len
        
        if(n==1)
        return s;
        for(int i=0;i<n;i++)
        {
            bool flagOdd=1;
            bool flagEven=1;
            for(int len=1;1+i-len >=0 && i+len<n;len++)
            {
                if(flagOdd && i-len>=0 && s[i-len]== s[i+len])
                {
                    if(len>ans1.second)
                    {
                        ans1.second=len;
                        ans1.first=i;
                    }
                    
                }
                else
                {
                    flagOdd=false;
                }
                if(flagEven && s[1+i-len]== s[i+len])
                {
                    if(len>ans2.second)
                    {
                        ans2.second=len;
                        ans2.first=i;
                    }
                }
                else
                {
                    flagEven=false;
                }
                if(!(flagEven || flagOdd))
                {
                    break;
                }
                
            }
        }
        
        if(ans1.second>=ans2.second)
        {
            int i=ans1.first;
            int len=ans1.second;
            cout<<i<<' '<<len<<endl;
            return s.substr(i-len, 2*len+1);
        }
        int len=ans2.second;
        int i=ans2.first; cout<<i<<' '<<len<<endl;
        return s.substr(1+i-len,2*len);

    }
};
