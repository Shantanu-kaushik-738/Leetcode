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
    ListNode* rev(ListNode* head) {
        ListNode* pre = nullptr;
        ListNode* cur = head;

        while (cur) {
            ListNode* next = cur->next;
            cur->next = pre;

            pre = cur;
            cur = next;
        }
        return pre;
    }

    ListNode* kth(ListNode* head, int k) {
        ListNode* temp = head;
        while (temp && --k) temp = temp->next;
        return temp;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        ListNode* pre = nullptr;
        while (temp) {
            ListNode* kn = kth(temp, k);
            if (!kn) {
                if (pre) pre->next = temp;
                break;
            }

            ListNode* knext = kn->next;
            kn->next = nullptr;
            rev(temp);

            if (temp == head) head = kn;
            else pre->next = kn;

            pre = temp;
            temp = knext;
        }
        return head;
    }
};
