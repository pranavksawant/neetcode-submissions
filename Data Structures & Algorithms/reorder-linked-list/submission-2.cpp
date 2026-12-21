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
        int count = 0;
        ListNode* temp = head;
        while (temp != nullptr) {
            count++;
            temp = temp->next;
        }
        int part1 = count / 2;
        temp = head;
        if(count ==1)return;
        while (--part1) {
            temp = temp->next;
        }
        //cout<<temp->val<<endl;
        ListNode* temp2 = temp->next;
        temp->next = nullptr;
        // now second part starts from temp2
        ListNode* head2 = temp2;
        ListNode* temp1 = temp2;
        // to check for the edge case of two nodes only yet
        // code to reverse the seq
        temp2 = temp2->next;
        temp1->next = nullptr;
        while (temp2 != nullptr) {
            ListNode* temp3 = temp2->next;
            
            temp2->next = temp1;
            temp1 = temp2;
            temp2 = temp3;
        }
        
        temp2 = temp1;
        temp = head;
        //to merge one by one 
        ListNode *templ1 = temp;
        ListNode *templ2 = temp2;
        ListNode *tail = temp;
        while(temp2!=nullptr && temp != nullptr){
            templ1 = temp->next;
            
            temp->next = temp2;
            templ2 = temp2->next ;
            temp->next->next = templ1;
            tail = temp2;
            temp = templ1;
            temp2 = templ2;

        }
        if(temp2 != nullptr){
            tail->next=temp2;
        }
    }
};
