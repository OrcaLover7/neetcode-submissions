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
    ListNode* merge_two_lists(ListNode* l1, ListNode* l2){
        ListNode dummy(-10001);
        ListNode* prev = &dummy;

        while(l1 and l2){
            if(l1->val <= l2->val){
                prev->next = l1;
                l1 = l1->next;
            }
            else{
                prev->next = l2;
                l2 = l2->next;
            }
            prev = prev->next;
        }

        while(l1) {
            prev->next = l1;
            prev = l1;
            l1 = l1->next;
        }

        while(l2){
            prev->next = l2;
            prev = l2;
            l2 = l2->next;
        }

        return dummy.next;
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int k = (int)lists.size();
        if(k == 0) return nullptr;

        for(int interval = 1; interval < k; interval *= 2){
            for(int i = 0; i + interval < k; i += interval*2){
                lists[i] = merge_two_lists(lists[i], lists[i + interval]);
            }
        }

        return lists[0];
    }
};
