class Solution {
public:
    bool isHappy(int n) {
        map<int,int>mp;
        while(n!=1)
        {
            if(mp[n])return false;
            mp[n]=true;
            int nx=0;
            while(n!=0)
            {
                int temp=n%10;n/=10;
                nx+=temp*temp;
            }
            n=nx;
        }
        return true;
    }
};
