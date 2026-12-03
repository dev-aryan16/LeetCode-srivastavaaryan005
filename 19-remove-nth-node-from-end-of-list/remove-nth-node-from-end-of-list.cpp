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
        // fidinding the length
        if(head->next==nullptr){
            return nullptr; //empty list?
        }
        ListNode* temp=head;
        int len=0;
        while(temp!=nullptr){
            len++;
            temp=temp->next;
        }
        // edge case
        if(len==n){
            ListNode* newhead= head->next;
            delete head;
            return newhead;
        }
        int steps=len-n;
        temp=head;
        for(int i=1; i<steps; i++){
            temp=temp->next;
        }
        ListNode* delnode=temp->next;
        temp->next=temp->next->next;
        delete delnode;
        return head;
    }
};