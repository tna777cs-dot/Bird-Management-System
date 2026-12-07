#include<iostream>
#include<string>
using namespace std;

struct Node {
    string name;
    Node* prev;
    Node* next;
};

class operations {
    private:
        Node* head;
        Node* tail;
        int size;

    public:
        operations() {
            head = nullptr;
            tail = nullptr;
            size = 0;
        }

        ~operations() {
            Node* current = head;
            while (current != nullptr) {
                Node* temp = current;
                current = current->next;
                delete temp;
            }
        }

        void Insertion(string name, int position) {
            Node* newNode = new Node;
            newNode->name = name;
            
            if (position == 0) {
                newNode->prev = nullptr;
                newNode->next = head;

                if (head != nullptr) {
                    head->prev = newNode;
                }

                else {
                    tail = newNode;
                }

                head = newNode;
            }

            else if (position == size) {
                newNode->next = nullptr;
                newNode->prev = tail;

                tail->next = newNode;
                tail = newNode;
            }
            
            else {
                Node* current = head;

                for (int i = 0; i < position; i++) {
                    current = current->next;
                }

                newNode->next = current;
                newNode->prev = current->prev;

                current->prev->next = newNode;
                current->prev = newNode;
            }

            size++;
        }

        void Departure(string name) {
            Node* current = head;

            while (current != nullptr && current->name != name) {
                current = current->next;
            }

            if (current == nullptr) {
                return;
            }

            if (current->prev != nullptr) {
                current->prev->next = current->next;
            }

            else {
                head = current->next;
            }

            if (current->next != nullptr) {
                current->next->prev = current->prev;
            }

            else {
                tail = current->prev;
            }

            delete current;
            size--;
        }

        void Relocation(string name, int displacement) {
            Node* current = head;

            while (current != nullptr && current->name != name) {
                current = current->next;
            }

            if (current == nullptr || displacement == 0) {
                return;
            }

            bool moveRight = displacement > 0;

            Node* target = current;

            while (displacement > 0 && target->next != nullptr) {
                target = target->next;
                displacement--;
            }

            while (displacement < 0 && target->prev != nullptr) {
                target = target->prev;
                displacement++;
            }

            if (target == current) {
                return;
            }

            if (current->prev != nullptr) {
                current->prev->next = current->next;
            }

            else {
                head = current->next;
            }

            if (current->next != nullptr) {
                current->next->prev = current->prev;
            }

            else {
                tail = current->prev;
            }

            if (moveRight) {
                current->next = target->next;
                current->prev = target;

                if (target->next != nullptr) {
                    target->next->prev = current;
                }

                else {
                    tail = current;
                }

                target->next = current;
            }

            else {
                current->prev = target->prev;
                current->next = target;

                if (target->prev != nullptr) {
                    target->prev->next = current;
                }

                else {
                    head = current;
                }

                target->prev = current;
            }
        }

        void Display() {
            Node* current = head;

            while (current != nullptr) {
                cout << current->name << " ";
                current = current->next;
            }
        }
};

int main() {
    string name, operation;
    int n, s, position, displacement;
    cin >> n >> s;

    operations birds;

    for (int i = 0; i < n; i++) {
        cin >> name;
        birds.Insertion(name, i);
    }

    for (int i = 0; i < s; i++) {
        cin >> operation;

        if (operation == "insert") {
            cin >> name >> position;
            birds.Insertion(name, position);
        }

        else if (operation == "depart") {
            cin >> name;
            birds.Departure(name);
        }

        else if (operation == "relocate") {
            cin >> name >> displacement;
            birds.Relocation(name, displacement);
        }
    }

    birds.Display();

    return 0;
}