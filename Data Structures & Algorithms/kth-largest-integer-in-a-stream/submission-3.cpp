class KthLargest {
public:
int K;
std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;

    KthLargest(int k, vector<int>& nums) {
        K = k;
        for (int num : nums) {
            minHeap.push(num);
            if (minHeap.size() > K) {
                minHeap.pop();
            }
        }
    }
    
    int add(int val) {
        minHeap.push(val);
        if (minHeap.size() > K) {
            minHeap.pop();
        }
        return minHeap.top();
    }
};
