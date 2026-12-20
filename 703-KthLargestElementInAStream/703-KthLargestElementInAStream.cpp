// Last updated: 12/20/2026, 2:21:32 PM
class KthLargest {
    priority_queue<int, vector<int>, greater<int>> numQueue;
    int k;
public:
    KthLargest(int k, vector<int>& nums) {
        this->k = k;
        for(int i: nums){
            numQueue.push(i);
            if(numQueue.size() > k) numQueue.pop();
        }
    }
    
    int add(int val) {
        numQueue.push(val);
        if(numQueue.size() > k) numQueue.pop();
        return numQueue.top();
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */