#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(NULL) {}
};

// Helper to reverse list
Node* reverse(Node* head) {
    Node* prev = NULL;
    while (head) {
        Node* next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }
    return prev;
}

// Helper to multiply list with a single digit
Node* multiplyWithDigit(Node* l1, int digit) {
    Node* dummy = new Node(-1);
    Node* curr = dummy;
    int carry = 0;

    while (l1 || carry) {
        int prod = carry + (l1 ? l1->data * digit : 0);
        curr->next = new Node(prod % 10);
        carry = prod / 10;

        curr = curr->next;
        if (l1) l1 = l1->next;
    }

    return dummy->next;
}

// Helper to add two linked lists
Node* addLists(Node* l1, Node* l2) {
    Node* dummy = new Node(-1);
    Node* curr = dummy;
    int carry = 0;

    while (l1 || l2 || carry) {
        int sum = carry + (l1 ? l1->data : 0) + (l2 ? l2->data : 0);
        curr->next = new Node(sum % 10);
        carry = sum / 10;

        curr = curr->next;
        if (l1) l1 = l1->next;
        if (l2) l2 = l2->next;
    }

    return dummy->next;
}

// Shift list by appending zeros at head
Node* shiftList(Node* head, int count) {
    while (count--) {
        Node* temp = new Node(0);
        temp->next = head;
        head = temp;
    }
    return head;
}

// Multiply two linked lists
Node* multiply(Node* l1, Node* l2) {
    l1 = reverse(l1);
    l2 = reverse(l2);

    Node* result = NULL;
    int pos = 0;

    while (l2) {
        Node* partial = multiplyWithDigit(l1, l2->data);
        partial = shiftList(partial, pos++);

        result = addLists(result, partial);
        l2 = l2->next;
    }

    result = reverse(result);
    return result;
}

// Helper to print list
void printList(Node* head) {
    while (head) {
        cout << head->data;
        head = head->next;
    }
    cout << endl;
}

// Helper to insert node at end
void insertEnd(Node*& head, int val) {
    if (!head) {
        head = new Node(val);
        return;
    }
    Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = new Node(val);
}

// Driver code
int main() {
    Node* list1 = NULL;
    Node* list2 = NULL;

    // Number 1 = 3 → 4 → 2  (i.e., 342)
    insertEnd(list1, 3);
    insertEnd(list1, 4);
    insertEnd(list1, 2);

    // Number 2 = 4 → 6 (i.e., 46)
    insertEnd(list2, 4);
    insertEnd(list2, 6);

    Node* result = multiply(list1, list2);
    printList(result);  // Output: 1 5 7 3 2

    return 0;
}
