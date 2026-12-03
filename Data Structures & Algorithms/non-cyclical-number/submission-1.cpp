class Solution {
public:
    bool isHappy(int n) {
        
        int a=n,b=fun(n);
        while(a!=b)
        {
            a=fun(a);
            b=fun(fun(b));
        }
        return a==1;
    }
    int fun(int n)
    {
        int nx=0;
        while(n!=0)
        {
            int temp=n%10;n/=10;
            nx+=temp*temp;
        }
        return nx;
    }
};
