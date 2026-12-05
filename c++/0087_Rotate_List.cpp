/*Given the head of a linked list, rotate the list to the right by k places.*/

// Solution :- 

class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || !head->next || k == 0) {
            return head;
        }

        // Compute length and find the current tail
        int len = 1;
        ListNode* tail = head;
        while (tail->next) {
            tail = tail->next;
            len++;
        }

        // Effective rotations needed
        k %= len;
        if (k == 0) {
            return head;
        }

        // Connect tail to head to form a circular list
        tail->next = head;

        // Advance (len - k) steps from tail to reach the new tail
        int stepsToNewTail = len - k;
        ListNode* newTail = tail;
        while (stepsToNewTail--) {
            newTail = newTail->next;
        }

        ListNode* newHead = newTail->next;
        newTail->next = nullptr;

        return newHead;
    }
};
