// Compare two linked lists

// Complete the compare_lists function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
 */
bool compare_lists(SinglyLinkedListNode* head1, SinglyLinkedListNode* head2) {
    SinglyLinkedListNode* ptr1 = head1;
    SinglyLinkedListNode* ptr2 = head2;

    while (ptr1 != nullptr && ptr2 != nullptr) {
        if (ptr1->data != ptr2->data) {
            return false; // Data mismatch, lists are different
        }
        ptr1 = ptr1->next;
        ptr2 = ptr2->next;
    }

    // Check if both lists have reached the end
    return (ptr1 == nullptr && ptr2 == nullptr);
}