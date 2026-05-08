//Iyoneza Larissa Prisca
//Ishema Shimwa Shoulamite
//Ishimwe Prince Arnaud

#include <bits/stdc++.h>
using namespace std;

class Person {
public:
    string name;
    int code, age;
    Person* next;

    Person(string name, int code, int age) {
        this->name = name;
        this->code = code;
        this->age = age;
        next = NULL;
    }
};

class PriorityQueue {
    Person* front;
public:
    PriorityQueue() {
        front = NULL;
    }

    void enqueue(string name, int code, int age) {
        Person* person = new Person(name, code, age);
        if (!front || code < front->code) {
            person->next = front;
            front = person;
        } else {
            Person* temp = front;
            while (temp->next && temp->next->code <= code) {
                temp = temp->next;
            }
            person->next = temp->next;
            temp->next = person;
        }
        cout << "Person added successfully!\n";
    }

    void dequeue() {
        if (!front) {
            cout << "Queue is empty\n";
            return;
        }
        Person* temp = front;
        front = front->next;
        cout << "Dequeued person: " << temp->name << ", Code: " << temp->code << ", Age: " << temp->age << endl;
        delete temp;
    }

    void display() {
        if (!front) {
            cout << "Queue is empty\n";
            return;
        }

        cout << "\nQueue of people (sorted by priority code ascending):\n";
        Person* temp = front;
        while (temp) {
            cout << "Name: " << temp->name
                 << ", Code: " << temp->code
                 << ", Age: " << temp->age << endl;
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    PriorityQueue pq;
    int choice;

    do {
        cout << "\n--- Priority Queue Menu ---\n";
        cout << "1. Register person\n";
        cout << "2. Remove person\n";
        cout << "3. Display queue\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                string name;
                int code, age;
                cout << "Enter name: ";
                cin.ignore(); 
                getline(cin, name);
                cout << "Enter code: ";
                cin >> code;
                cout << "Enter age: ";
                cin >> age;
                pq.enqueue(name, code, age);
                break;
            }
            case 2:
                pq.dequeue();
                break;
            case 3:
                pq.display();
                break;
            case 4:
                cout << "Exiting program. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}

