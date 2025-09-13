// Find Merge Point of Two Lists

// Complete the findMergeNode function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
 */
int findMergeNode(SinglyLinkedListNode* head1, SinglyLinkedListNode* head2) {
    SinglyLinkedListNode* ptr1 = head1;
    SinglyLinkedListNode* ptr2 = head2;

    while (ptr1 != ptr2) {
        if (ptr1 == nullptr) {
            ptr1 = head2;
        } else {
            ptr1 = ptr1->next;
        }

        if (ptr2 == nullptr) {
            ptr2 = head1;
        } else {
            ptr2 = ptr2->next;
        }
    }

    return ptr1->data;
}