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
    ListNode* reverseList(ListNode* head) {
        struct ListNode *prev,*curr,*tmp;
        if(head == NULL)
            return NULL;
        curr=head;prev = nullptr,tmp=nullptr;
        while(curr!=NULL)
        {
            tmp=curr->next;
            curr->next=prev;
            prev=curr;
           curr=tmp;
        }
         
        return prev;
    };
};
