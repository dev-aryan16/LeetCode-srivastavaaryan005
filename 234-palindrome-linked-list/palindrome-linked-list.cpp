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
if(head == nullptr || head->next == nullptr) {
    return true;
}


        ListNode* fast=head;
        ListNode* slow=head;
        while(fast!=nullptr && fast->next!=nullptr){
            fast=fast->next->next;
            slow=slow->next;
        }
       ListNode* secondhalf = (fast == nullptr) ? slow : slow->next;
        ListNode* prev = nullptr;
ListNode* curr = secondhalf;

while (curr != nullptr) {
    ListNode* nextNode = curr->next;

    curr->next = prev;

    prev = curr;
    curr = nextNode;
}
ListNode* first=head;
// prev is the new head of the reversed list
while(prev!=nullptr){
    if(first->val != prev->val){
        return false;
    }
    prev=prev->next;
    first=first->next;
}
return true;
    }
};