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
    ListNode* deleteDuplicates(ListNode* head) {
        //using array
         if (head == nullptr) return nullptr;

        vector<int> v;
        unordered_map<int, int> mp;
        
        while (head != nullptr) {
            v.push_back(head->val);
            mp[head->val]++;
            head = head->next;
        }
        vector<int>arr;
        for(auto i:v)
        {
            if(mp[i]==1)
            {
                arr.push_back(i);
            }
        }
        if (arr.empty()) return nullptr;
        ListNode* res=new ListNode(arr[0]);
        ListNode* tr=res;
        for(int i=1;i<arr.size();i++)
        {
            tr->next=new ListNode(arr[i]);
            tr=tr->next;
        }
   return res;
    }
};