class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow = 0, fast = 0;

        while(true){
            slow = nums[slow];
            fast = nums[nums[fast]];

            if(slow == fast) break;
        }

        int b = slow;
        int a = 0;

        while(true){
            a = nums[a];
            b = nums[b];

            if(a == b) break;
        }

        return a;
    }
};
