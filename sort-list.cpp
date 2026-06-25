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

    ListNode* merge(ListNode* left, ListNode* right){

        if(left == nullptr) return right;
        if(right == nullptr) return left;

        ListNode* head;

        if(left->val <= right->val){
            head = left;
            left = left->next;
        }
        else{
            head = right;
            right = right->next;
        }

        ListNode* tail = head;

        while(left && right){

            if(left->val <= right->val){
                tail->next = left;
                left = left->next;
            }
            else{
                tail->next = right;
                right = right->next;
            }

            tail = tail->next;
        }

        if(left) tail->next = left;
        if(right) tail->next = right;

        return head;
    }

    ListNode* sortList(ListNode* head) {

        if(head == nullptr || head->next == nullptr){
            return head;
        }

        // middle find
        ListNode* slow = head;
        ListNode* fast = head->next;

        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }

        // split
        ListNode* mid = slow->next;
        slow->next = nullptr;

        // recursive sort
        ListNode* left = sortList(head);
        ListNode* right = sortList(mid);

        // merge sorted lists
        return merge(left, right);
    }
};