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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(!head || left==right) return head;
        ListNode* prev=NULL,*curr=head;
        int i=1;
        for(;i<left;i++){
            prev=curr;
            curr=curr->next;
        }
        ListNode* rdummy=prev;
        ListNode* rtail=curr;
        for(;i<=right;i++){
            ListNode* next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        if(rdummy) rdummy->next=prev;
        else head=prev;
        rtail->next=curr;
        return head;
    }
};