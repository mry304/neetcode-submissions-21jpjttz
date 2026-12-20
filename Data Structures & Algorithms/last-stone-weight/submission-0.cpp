class Solution {
private:
    priority_queue<int> pq;
public:
    int lastStoneWeight(vector<int>& stones) {
        for(const int& x : stones){
            pq.push(x);
        }
        while(pq.size() > 1){
            int n = pq.top();
            pq.pop();
            int m = pq.top();
            pq.pop();
            if(n == m){
                continue;
            }
            else{
                int x = abs(n - m);
                pq.push(x);
            }
        }
        if(pq.size() >= 1) return pq.top();
        return 0;
    }
};
