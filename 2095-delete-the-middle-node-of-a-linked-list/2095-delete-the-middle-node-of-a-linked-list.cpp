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
    ListNode* deleteMiddle(ListNode* head) {
        vector<int> v;
        while (head != nullptr) {
            v.push_back(head->val);
            head = head->next;
        }
        int n = v.size() / 2;
        vector<int> arr;
        for (int i = 0; i < v.size(); i++) {
            if (i == n) {
                continue;
            }
            arr.push_back(v[i]);
        }
         if (arr.empty()) return nullptr;

        ListNode* temp = new ListNode(arr[0]);
        ListNode* tr = temp;
        for (int i = 1; i < arr.size(); i++) {
            tr->next = new ListNode(arr[i]);
            tr = tr->next;
        }

        return temp;
    }
};