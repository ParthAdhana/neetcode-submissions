
class Solution {
public:

    int fun(int len, string &s, vector<int>& count1)
    {
        vector<int> count2(52, 0);

        for(int i = 0; i < len; i++)
        {
            if(s[i] >= 'a' && s[i] <= 'z')
                count2[s[i] - 'a']++;
            else
                count2[26 + s[i] - 'A']++;
        }

        for(int j = 0; j < 52; j++)
        {
            if(count2[j] < count1[j])
                goto next;
        }

        return 0;

        next:

        for(int i = len; i < s.size(); i++)
        {
            int idx = i - len;

            if(s[idx] >= 'a' && s[idx] <= 'z')
                count2[s[idx] - 'a']--;
            else
                count2[26 + s[idx] - 'A']--;

            if(s[i] >= 'a' && s[i] <= 'z')
                count2[s[i] - 'a']++;
            else
                count2[26 + s[i] - 'A']++;

            bool flag = true;

            for(int j = 0; j < 52; j++)
            {
                if(count2[j] < count1[j])
                {
                    flag = false;
                    break;
                }
            }

            if(flag)
                return i - len + 1;
        }

        return -1;
    }

    string minWindow(string s, string t)
    {
        int n = s.size();
        int m = t.size();

        if(m > n) return "";

        vector<int> count1(52, 0);

        for(char c : t)
        {
            if(c >= 'a' && c <= 'z')
                count1[c - 'a']++;
            else
                count1[26 + c - 'A']++;
        }

        int l = m, r = n;
        int ans = -1;
        int ansLen = n + 1;

        while(l <= r)
        {
            int len = l + (r-l)/2;

            int idx = fun(len, s, count1);

            if(idx != -1)
            {
                ans = idx;
                ansLen = len;
                r = len - 1;
            }
            else
            {
                l = len + 1;
            }
        }

        if(ans == -1) return "";

        return s.substr(ans, ansLen);
    }
};
