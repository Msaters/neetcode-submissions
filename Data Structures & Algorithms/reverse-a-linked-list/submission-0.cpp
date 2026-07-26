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
    ListNode* reverseList(ListNode* head) {
        ListNode* actHead = head;

        stack<int> numbers;
        while(head != nullptr) {
            numbers.push(head->val);
            head = head->next;
        }
        
        head = actHead;
        while(head != nullptr) {
            head->val = numbers.top();
            numbers.pop();
            head = head->next;
        }

        return actHead;
    }
};
