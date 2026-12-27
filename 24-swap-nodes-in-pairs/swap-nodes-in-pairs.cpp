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
    ListNode* swapPairs(ListNode* head) {
        // // lets try this by creating an array SC O(n)
        // // extra space
        // // do the changes in the array and replace the elements of the list and return the head

        // if(head==nullptr || head->next==nullptr){
        //     return head;
        // }
        // ListNode* temp=head;
        // int n=0;
        // while(temp!=nullptr){
        //     temp=temp->next;
        //     n++;
        // }
        // vector<int> res;
        // temp=head;
        // for(int i=0; i<n; i++){
        //     res.push_back(temp->val);
        //     temp=temp->next;
        // }
        // for(int i=0; i+1<n; i+=2){
        //     swap(res[i],res[i+1]);
        // }
        // int i=0;
        // temp=head;
        // while(temp!=nullptr){
        //     temp->val=res[i];
        //     i++;
        //     temp=temp->next;
        // }
        // return head;
  if(head == nullptr || head->next == nullptr)
        return head;

    ListNode* first = head;
    ListNode* second = head->next;
    ListNode* prev = nullptr;

    while(first != nullptr && second != nullptr) {

        first->next = second->next;
        second->next = first;

        if(prev == nullptr)
            head = second;
        else
            prev->next = second;

        prev = first;

        first = first->next;

        if(first != nullptr)
            second = first->next;
    }

    return head;
    }
};