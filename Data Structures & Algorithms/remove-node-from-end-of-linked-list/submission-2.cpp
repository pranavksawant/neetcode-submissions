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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode *temp = head;
        int count = 0;
        
        while(temp != nullptr){
            count++;
            temp = temp->next;
        }
        if (count == 1 && n==1)return nullptr;
        temp =head;
        int rm = count-n;
        if(rm == 0){
            ListNode* temp1 = head;
            head = head->next;
            delete temp1;
            return head;
        }
        while(--rm){
            temp=temp->next;
        }
        ListNode *temp1 = temp->next;
        temp->next = temp->next->next;
        delete temp1;
        return head;

    }
};
