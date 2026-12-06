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
        int k = lists.size();
        if(!k) return nullptr;

        multiset<int> ms;

        for(auto l : lists){
            while(l){
                ms.insert(l->val);
                l = l->next;
            }
        }

        ListNode dummy(-10001);
        ListNode* prev = &dummy;

        for(auto i : ms){
            prev->next = new ListNode(i);
            prev = prev->next;
        }

        return dummy.next;
    }
};
