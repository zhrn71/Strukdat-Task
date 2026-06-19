#include <iostream>
using namespace std;

// Struktur Node
struct Node {
    int data;
    Node* next;
};

// Fungsi menambahkan node di akhir linked list
void append(Node*& head, int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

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

// Fungsi menampilkan linked list
void display(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data;

        if (temp->next != NULL)
            cout << " -> ";

        temp = temp->next;
    }
    cout << endl;
}

// Fungsi reverse linked list
void reverseList(Node*& head) {
    Node* prev = NULL;
    Node* current = head;
    Node* next = NULL;

    while (current != NULL) {
        next = current->next;   // Simpan node berikutnya
        current->next = prev;   // Balik arah pointer
        prev = current;         // Geser prev
        current = next;         // Geser current
    }

    head = prev;
}

int main() {
    Node* head = NULL;

    // Input: 5 -> 4 -> 3 -> 2 -> 1
    append(head, 5);
    append(head, 4);
    append(head, 3);
    append(head, 2);
    append(head, 1);

    cout << "Linked List Awal : ";
    display(head);

    reverseList(head);

    cout << "Linked List Setelah Reverse : ";
    display(head);

    return 0;
}