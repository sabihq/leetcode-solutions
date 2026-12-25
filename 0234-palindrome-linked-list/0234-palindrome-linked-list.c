/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* reverse(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* curr = head;

    while (curr != NULL) {
        struct ListNode* next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}

bool isPalindrome(struct ListNode* head) {
    struct ListNode* slow = head;
    struct ListNode* fast = head;

    // Find the middle
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Skip the middle node for odd-length lists
    if (fast != NULL) {
        slow = slow->next;
    }

    // Reverse the second half
    struct ListNode* secondHalf = reverse(slow);

    struct ListNode* first = head;
    struct ListNode* second = secondHalf;

    bool result = true;

    // Compare both halves
    while (second != NULL) {
        if (first->val != second->val) {
            result = false;
            break;
        }

        first = first->next;
        second = second->next;
    }

    // Restore the original linked list
    reverse(secondHalf);

    return result;
}