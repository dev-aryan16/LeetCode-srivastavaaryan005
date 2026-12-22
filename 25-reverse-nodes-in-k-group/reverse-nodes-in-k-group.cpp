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
ListNode* findkthnode(ListNode* head, int k) {
    ListNode* temp = head;

    while(temp != nullptr && k > 1) {
        k--;
        temp = temp->next;
    }

    return temp;
}
ListNode* reversed(ListNode* head) {
    ListNode* prev = nullptr;
    ListNode* temp = head;

    while(temp != nullptr) {
        ListNode* front = temp->next;
        temp->next = prev;
        prev = temp;
        temp = front;
    }

    return prev;
}
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head==nullptr && k==1){
            return nullptr;
        }
       ListNode* temp=head; ListNode* nextnode;
       ListNode* prevnode=nullptr;
       while(temp!=nullptr){
        ListNode* kthnode=findkthnode(temp,k);
        if(kthnode==nullptr){
            
            break;
        }
        nextnode=kthnode->next;
        kthnode->next=nullptr;
      ListNode* newhead = reversed(temp);

      if(prevnode == nullptr) {
         head = newhead;
        }
    else {
    prevnode->next = newhead;
    }

temp->next = nextnode;
prevnode = temp;
temp = nextnode;
       }
        
        return head;
    }
    };
