#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

// створення вузла
Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// додавання в кінець
void addNode(Node*& head, int value) {
    Node* newNode = createNode(value);

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

// вивід списку
void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// підрахунок від’ємних
int countNegative(Node* head) {
    int count = 0;
    Node* temp = head;

    while (temp != NULL) {
        if (temp->data < 0)
            count++;
        temp = temp->next;
    }

    return count;
}

// видалення списку
void deleteList(Node*& head) {
    Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* head = NULL;

    addNode(head, 5);
    addNode(head, -3);
    addNode(head, 7);
    addNode(head, -1);
    addNode(head, 0);

    cout << "Список: ";
    printList(head);

    int result = countNegative(head);
    cout << "Кількість від’ємних: " << result << endl;

    deleteList(head);

    return 0;
}