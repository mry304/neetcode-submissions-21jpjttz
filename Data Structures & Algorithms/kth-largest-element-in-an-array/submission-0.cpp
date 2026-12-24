class Solution {
private:
    priority_queue<int> pq;
public:
    int findKthLargest(vector<int>& nums, int k) {
        for(const int& x : nums){
            pq.push(x);
        }
        for(int i = 0; i < k - 1; ++i){
            pq.pop();
        }
        return pq.top();
    }
};
