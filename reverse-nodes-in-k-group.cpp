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
    ListNode *constructLL(ListNode* head,vector<int>arr){
         ListNode *temp = head;
         int i=0;
         while(temp!=nullptr && i<arr.size()){
            temp->val = arr[i];
            temp = temp->next;
            i++;
         }
         return head;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode *temp = head;
        int size=0;
        vector<int>arr;
        while(temp!=nullptr){
            size++;
            arr.push_back(temp->val);
            temp = temp->next;
        }
        if(k>size || k==0){
            return head;
        }
        int i=0;
        while(i + k <= arr.size()){
    reverse(arr.begin() + i, arr.begin() + i + k);
    i += k;
}
        head= constructLL(head,arr);
        return head;
    }
};