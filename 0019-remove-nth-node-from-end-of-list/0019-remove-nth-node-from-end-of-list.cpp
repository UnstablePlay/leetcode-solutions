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
        int count =0;
        ListNode* curr = head;
        while(curr!= nullptr)
        {
            count++;
            curr = curr->next;
        }
        curr = head;
        int pos = count -n;
        if(pos == 0)
        {
            head = curr->next;
            delete curr;
            return head;
        }
        ListNode* prev = nullptr;
        for(int i=0;i<pos;i++)
        {
            prev = curr;
            curr = curr->next;
        } 
        ListNode* temp = curr->next;
        prev->next = temp;
        delete curr;       
        return head;


        
    }
};