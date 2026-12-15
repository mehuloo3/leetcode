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
    void reorderList(ListNode* head) {
        vector<int> v;
        ListNode* curr=head;
        while (curr != nullptr) {
            v.push_back(curr->val);
            curr= curr->next;
        }
        int i = 0;
        int j = v.size() - 1;
        curr=head;
        while (i <= j) {
            curr->val=v[i++];
            curr = curr->next;
            if (i <= j) {
                curr->val=v[j--];
                curr = curr->next;
            }
        }
    }
};