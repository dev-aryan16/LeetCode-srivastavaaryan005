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
    ListNode* sortList(ListNode* head) {
        vector<int> buff;
        ListNode* temp=head;
        while(temp!=nullptr){
            buff.push_back(temp->val);
            temp=temp->next;
        }
        sort(buff.begin(),buff.end());
        temp=head;
        int i=0;
        while(temp!=nullptr){
            temp->val=buff[i];
            i++;
            temp=temp->next;
        }
        return head;
        
    }
};