class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_set<int> st;
        for(int i : nums) if(!st.insert(i).second) return i;

        return -1;
    }
};
