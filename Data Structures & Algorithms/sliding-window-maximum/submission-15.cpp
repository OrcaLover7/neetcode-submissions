class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans;
        int n = (int)nums.size();
        priority_queue<pair<int, int>> max_heap;

        int l = 0, r = 0;

        while(r < n){
            max_heap.push({nums[r], r});

            while(!max_heap.empty() and max_heap.top().second < l) max_heap.pop();

            if(r-l+1 == k){
                ans.push_back(max_heap.top().first);
                l++;
            }
            r++;
        }
        
        return ans;
    }
};
