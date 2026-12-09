class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool can[256][256] = {};
        for(auto &m: mappings)
        {
            can[m[0]][m[1]] = true;
        }
        int n = s.size();
        int m = sub.size();
        for(int i = 0 ; i <= n-m ; i++)
        {
            bool ok = true;
            for(int j = 0; j < m ; j++)
            {
                char pattern = sub[j];
                char text = s[i+j];
                if(pattern == text)
                continue;
                if (can[pattern][text])
                continue;
                ok = false;
                break;
            }
            if(ok)
            return true;
        }
        return false;
    }
};