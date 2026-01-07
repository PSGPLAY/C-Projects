#include <iostream>
using namespace std;

// Creating a train car (node)
struct Node {
    int data;
    Node* next;
};

// Function to print the train (linked list)
void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int main() {
    // Creating 3 train cars (nodes)
    Node* first = new Node();
    Node* second = new Node();
    Node* third = new Node();

    // Adding passengers (data)
    first->data = 10;
    second->data = 20;
    third->data = 30;

    // Linking the train cars
    first->next = second;
    second->next = third;
    third->next = NULL;

    // Print the train
    printList(first);

    return 0;
}
