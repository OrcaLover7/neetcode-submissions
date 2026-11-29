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
        multiset<int> ms;

        for(auto l : lists){
            while(l){
                ms.insert(l->val);
                l = l->next;
            }
        }

        ListNode* prev = new ListNode(-10001);
        ListNode* temp = prev;

        for(auto i : ms){
            ListNode* curr = new ListNode(i);
            temp->next = curr;
            temp = curr;
        }

        return prev->next;
    
    }
};
