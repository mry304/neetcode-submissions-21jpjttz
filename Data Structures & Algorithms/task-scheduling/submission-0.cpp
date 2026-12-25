class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26, 0);
        int maxFreq  = 0;
        for(auto t : tasks){
            freq[t - 'A']++;
            maxFreq = max(maxFreq, freq[t - 'A']);
        }

        int maxCount = 0;
        for(auto x : freq){
            if(x == maxFreq) maxCount++;
        }

        int time = (maxFreq - 1) * (n + 1) + maxCount;
        return max(time, (int)tasks.size());
    }
};
