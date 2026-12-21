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
        ListNode *temp = head;
        vector<int> a;
        while(temp != nullptr){
            a.push_back(temp->val);
            temp = temp->next;
        }
        
        temp = head;
        int l =0;
        int r = a.size()-1;
        while(l<r){
            temp->val = a[l++];
            temp = temp->next;

            temp->val = a[r--];
            temp = temp->next;
            
        }
        if(l == r){
            temp->val = a[l];
        }
        
    }
};
