class Solution {
public:
    long long findPermutationDifference(string s, string t) {

        vector<vector<int>>tempa(26), tempb(26);

        for(int i = 0; i < s.size(); i++)
        {
            tempa[s[i] - 'a'].push_back(i);
            tempb[t[i] - 'a'].push_back(i);
        };
        
        long long ans = 0;

        for(int i = 0; i < 26; i++)
        {
            for(int j = 0; j < tempa[i].size(); j++)
            {
                ans += abs(tempa[i][j] - tempb[i][j]);
            }
        };

        return ans;
        
        
    }
};