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
    bool isPalindrome(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* temp = head;
        while(fast!= nullptr && fast->next != nullptr)
        {
            slow = slow->next;
            fast = fast->next->next;
        }        
        ListNode* prev = nullptr;
        ListNode* curr = slow;
        ListNode* next = nullptr;
        while(curr!=nullptr)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;            
        }
        bool compare = false;
        while(prev!=nullptr)
        {
            if(prev->val == temp->val) compare = true;
            else return false;
            prev = prev->next;
            temp = temp->next; 
        }
        return compare;
    }
};