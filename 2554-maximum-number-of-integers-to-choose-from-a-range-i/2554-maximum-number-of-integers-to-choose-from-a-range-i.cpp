class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {

        vector<bool>isPresent(100001, false);

        for(int i = 0; i < banned.size(); i++)
        isPresent[banned[i]] = true;

        int count = 0;
        int sum = 0;

        for(int i = 1; i <= n; i++)
        {
            if(!isPresent[i])
            {
                sum += i;

                if(sum > maxSum)
                break;

                else
                count++;
            }
        };

        return count;
    }
};