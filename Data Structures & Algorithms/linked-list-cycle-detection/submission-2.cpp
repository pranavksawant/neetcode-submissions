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
    bool hasCycle(ListNode* head) {
        unordered_set<ListNode*> hash;
        ListNode *temp = head;
        if(head == nullptr)return false;
        while(temp->next != nullptr && !hash.contains(temp->next)){
            hash.insert(temp->next);
            temp = temp->next;
        }
        if(temp->next == nullptr)return false;
        else return true;
    }
};
