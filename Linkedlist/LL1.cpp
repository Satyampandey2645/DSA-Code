#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    // Constructor to initialize the node
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class LinkedList {
public:
    Node* head;

    LinkedList() {
        head = nullptr;
    }

    void Insert(int x) {
        Node* temp = new Node(x);
        if (!head) {
            head = temp;
        } else {
            temp->next = head;
            head = temp;
        }
    }

    // Function to print the linked list
    void Print() {
        Node* temp = head;
        while (temp) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    vector<int> v = {1, 2, 3, 4, 5};

    LinkedList list;
    for (int num : v) {
        list.Insert(num);
    }

    list.Print(); // Expected output: 5 -> 4 -> 3 -> 2 -> 1 -> NULL

    return 0;
}
