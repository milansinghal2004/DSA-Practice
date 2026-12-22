// 160-intersection-of-2-ll.cpp;leetcode;ll

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode *first = headA;
        ListNode *second = headB;

        while(first != second) {
            first = (first == nullptr) ? headB : first->next;
            second = (second == nullptr) ? headA : second->next;
        }

        return first;
    }
};