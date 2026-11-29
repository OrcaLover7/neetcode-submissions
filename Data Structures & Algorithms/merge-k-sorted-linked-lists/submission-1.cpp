/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        auto cmp = [](ListNode* a, ListNode* b){ return a->val > b->val; };
        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> min_heap;

        for(auto l : lists) if(l)   min_heap.push(l);

        ListNode* prev = new ListNode(-10001);
        ListNode* temp = prev;

        while(!min_heap.empty()){
            auto curr = min_heap.top();
            min_heap.pop();
            temp->next = curr;
            temp = curr;
            if(curr->next) min_heap.push(curr->next);
        }

        return prev->next;
    
    }
};
