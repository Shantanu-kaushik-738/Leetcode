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
    ListNode* mergeKLists(vector<ListNode*> &list) {
        // your code goes here
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<pair<int, ListNode*>>> pq; // min heap

        for (int i = 0; i < list.size(); i++) 
            if (list[i]) pq.push({list[i]->val, list[i]});
        
        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;

        while (pq.size()) {
            auto i = pq.top();
            pq.pop();

            if (i.second->next) 
                pq.push({i.second->next->val, i.second->next});
            temp->next = i.second;
            temp = temp->next;
        }
        return dummy->next;
    }
};