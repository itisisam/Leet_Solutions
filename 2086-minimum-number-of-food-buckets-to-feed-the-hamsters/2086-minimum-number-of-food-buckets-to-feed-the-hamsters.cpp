class Solution {
public:
    int minimumBuckets(string hamsters) {

        // Greedy Approach -->

        int count = 0;

        for(int i = 0; i < hamsters.length();)
        {
            if(hamsters[i] == 'H')
            {
                if(i + 1 < hamsters.length() && hamsters[i + 1] == '.') 
                {
                    hamsters[i + 1] = 'F';
                    count++;
                    i += 3;
                }

                else if(i - 1 >= 0 && hamsters[i - 1] == '.')
                {
                    count++;
                    i++;
                }

                // If Adjacent hamster were there none can feed up -->
                else
                return -1;
            }

            else
            i++;
        }

        return count;
        
    }
};