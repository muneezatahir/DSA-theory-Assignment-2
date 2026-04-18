// SINGLY LINK LIST
// Q5.A.1
// A Singly Linked List is a linear data structure where each node contains data and a pointer to the next node
// It is different from an array because linked list elements are not stored in continuous memory
// In array memory is contiguous while in linked list memory is dynamic and scattered



// Q5.A.2
// Insertion at head = O(1) because we directly update the head pointer
// Insertion at tail = O(n) because we need to traverse the whole list to reach last node
// Deletion by value = O(n) because we search node first then update links



// Q5.A.3
// If we remove a node without using delete in C++ the memory is not freed
// This problem is called memory leak
// It happens because allocated memory remains unused but still occupied
// We avoid it by using delete operator after unlinking the node from the list


// CODE
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};


class LinkedList {
private:
    Node* head;

public:
    // constructor
    LinkedList() {
        head = NULL;
    }

    //  insert at head
    void insertAtHead(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }

    // insert at tail
    void insertAtTail(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    
    void display() {
        Node* temp = head;

        if (temp == NULL) {
            cout << "List is empty" << endl;
            return;
        }

        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    //  delete by value
    void deleteByValue(int val) {
        if (head == NULL) {
            cout << "List is empty" << endl;
            return;
        }

        // if head needs to be deleted
        if (head->data == val) {
            Node* temp = head;
            head = head->next;
            delete temp;
            cout << val << " deleted (head node)" << endl;
            return;
        }

        Node* current = head;
        Node* prev = NULL;

        while (current != NULL && current->data != val) {
            prev = current;
            current = current->next;
        }

        // value not found
        if (current == NULL) {
            cout << val << " not found in list" << endl;
            return;
        }

        // delete node
        prev->next = current->next;
        delete current;
        cout << val << " deleted" << endl;
    }
};


int main() {
    LinkedList list;

    // mix of head and tail insertions
    list.insertAtHead(10);
    list.insertAtTail(20);
    list.insertAtHead(5);
    list.insertAtTail(30);
    list.insertAtTail(40);

    cout << "Initial List: ";
    list.display();

    // delete existing value
    list.deleteByValue(20);

    // attempt to delete non-existing value
    list.deleteByValue(100);

    cout << "Final List: ";
    list.display();

    return 0;
}
