/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* tempA = headA;
        ListNode* tempB = headB;
        if(tempA == nullptr || tempB == nullptr) return nullptr;
        while(tempA!=tempB)
        {
            tempA = tempA->next;
            tempB = tempB->next;
            if(tempA == nullptr && tempB!=nullptr) tempA = headB;
            else if(tempA!=nullptr && tempB==nullptr) tempB = headA;
        }
        return tempA;
    
        
    }
};