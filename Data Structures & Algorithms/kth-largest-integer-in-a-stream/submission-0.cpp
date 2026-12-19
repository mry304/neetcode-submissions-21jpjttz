class KthLargest {
private:
    multiset<int> heap;
    int kth;
public:
    KthLargest(int k, vector<int>& nums) {
        for(auto x : nums){
            heap.insert(x);
        }
        kth = k;
    }
    
    int add(int val) {
        heap.insert(val);
        auto it = prev(heap.end(), kth);
        return *it;
    }
};
