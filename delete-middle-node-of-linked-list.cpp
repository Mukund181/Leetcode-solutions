class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if(!head || head->next==nullptr) return nullptr;
        ListNode *middle=nullptr;
        ListNode *temp=nullptr;
        ListNode *slow = head;
        ListNode *fast=head;
        while(fast && fast->next){
            temp=slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        middle = slow;
        temp->next = temp->next->next;
        delete middle;
        return head;
    }
};