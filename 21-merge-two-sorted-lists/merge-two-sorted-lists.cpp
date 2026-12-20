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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1==nullptr && list2==nullptr){
            return nullptr;
        }
        if(list1==nullptr){
            return list2;
        }
        if(list2==nullptr){
            return list1;
        }
        ListNode* temp=list1;
        ListNode* temp1=list2;
        vector<int> res;
        while(temp!=nullptr){
            res.push_back(temp->val);
            temp=temp->next;
        }
        while(temp1!=nullptr){
            res.push_back(temp1->val);
            temp1=temp1->next;
        }
        sort(res.begin(),res.end());
        int i=0;
        ListNode* newlist= new ListNode(-1);
        ListNode* head=newlist;
        while(i<res.size()){
           ListNode* newnode=new ListNode(res[i]);
           head->next=newnode;
           head=head->next;
           i++;
        }
        return newlist->next;
    }
};