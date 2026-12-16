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
    struct Compare {
        bool operator()(ListNode* a, ListNode* b) { return a->val > b->val; }
    };

    ListNode* mergeKLists(vector<ListNode*>& lists) {

        priority_queue<ListNode*, vector<ListNode*>, Compare> min_heap;
        ListNode* dummy = new ListNode(0);
        ListNode* curr = dummy;

        for (ListNode* head : lists) {
            if (head) {
                min_heap.push(head);
            }
        }

        while (!min_heap.empty() && min_heap.top()) {
            ListNode* n = min_heap.top();
            min_heap.pop();
            if (n->next) {
                min_heap.push(n->next);
            }
            curr->next = n;
            curr = n;
        }

        return dummy->next;
    }
};