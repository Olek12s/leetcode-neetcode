class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        std::priority_queue<int> heap;

        // add elemnets to the heap
        for (int i = 0; i < nums.size(); i++) {
            heap.push(nums[i]);
        }

        // pop k elements from the heap
        for (int i = 0; i < k - 1; i++) {
            heap.pop();
        }

        // return top element
        return heap.top();
    }
};
