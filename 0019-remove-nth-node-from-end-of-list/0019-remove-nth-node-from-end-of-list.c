/*Input: head = [1,2,3,4,5], n = 2
Output: [1,2,3,5]
Example 2:

Input: head = [1], n = 1
Output: []
Example 3:

Input: head = [1,2], n = 1
Output: [1]
*/

/*so the logic here is simple its an array inpt lets name it head so th e array is abnormal lets say lets say array elements like a=[b,c,d,e] here we can say a(1)=b but to solve this problm we have to assume everythinng reverse like a(1)=e and in the input n represents a(n) and output is printed removing that particular nth element */

/*so its a linked list*/
#include <stdio.h>
#include <stdlib.h>

/* Definition for singly-linked list.
struct ListNode {
    int val;
    struct ListNode *next;
};*/

// Create new node
struct ListNode* newNode(int val) {
    struct ListNode* node = malloc(sizeof(struct ListNode));
    node->val = val;
    node->next = NULL;
    return node;
}

// Function to remove nth node from end
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    struct ListNode dummy;
    dummy.next = head;
    struct ListNode *fast = &dummy, *slow = &dummy;

    // Move fast n+1 steps to keep a gap
    for (int i = 0; i <= n; i++)
        fast = fast->next;

    // Move both until fast reaches end
    while (fast != NULL) {
        fast = fast->next;
        slow = slow->next;
    }

    // Delete the nth node from end
    struct ListNode* temp = slow->next;
    slow->next = slow->next->next;
    free(temp);

    return dummy.next;
}

// Utility to print list
void printList(struct ListNode* head) {
    while (head != NULL) {
        printf("%d ", head->val);
        head = head->next;
    }
    printf("\n");
}



