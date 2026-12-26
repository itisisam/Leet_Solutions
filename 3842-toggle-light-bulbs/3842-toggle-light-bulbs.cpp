class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        // jiski occurence even time hai vo off hai
        // jiski occurence odd time hai vo on rhgea in the end tkk

        vector<int>freq(101,0);

        vector<int>ans;

       // sort(bulbs.begin(), bulbs.end());

        for(int i=0;i<bulbs.size();i++)
            freq[bulbs[i]]++;

        for(int i=1;i<101;i++)
            {
                if(freq[i]%2 != 0)
                ans.push_back(i);
            }

        return ans;
        
    }
};