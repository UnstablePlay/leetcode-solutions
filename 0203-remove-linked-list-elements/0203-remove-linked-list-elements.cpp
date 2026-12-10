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
    ListNode* removeElements(ListNode* head, int val) {
        ListNode* prev= NULL;
        ListNode* curr = head;
        if(curr == NULL) return head;
        while(curr!= NULL)
        {
            if(curr->val == val)
            {
                if(prev == NULL)
                {
                    head = curr->next;
                    delete curr;
                    curr = head;
                }
                else
                {
                    ListNode* temp = curr->next;
                    prev->next = temp;
                    delete curr;
                    curr = temp;                   

                }           
            }
            else
            {
                prev = curr;
                curr = curr->next;
            }           
            
        }
        return head;        
    }
};