#include <iostream>
using namespace std;


struct Node {
    int rollNo;
    string name;
    Node* next;
};

class WaitingList {
private:
    Node* head;

public:
    WaitingList() {
        head = NULL;
    }

    
    void insertAtEnd(int rollNo, string name) {
        Node* newNode = new Node();

        newNode->rollNo = rollNo;
        newNode->name = name;
        newNode->next = NULL;

       
        if (head == NULL) {
            head = newNode;
        }
        else {
            Node* temp = head;

            while (temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = newNode;
        }

        cout << "Student Inserted Successfully!\n";
    }

  
    void deleteByRollNo(int rollNo) {
        if (head == NULL) {
            cout << "List is Empty!\n";
            return;
        }

        Node* temp = head;
        Node* prev = NULL;

        
        if (head->rollNo == rollNo) {
            head = head->next;
            delete temp;
            cout << "Student Deleted Successfully!\n";
            return;
        }

        while (temp != NULL && temp->rollNo != rollNo) {
            prev = temp;
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Student Not Found!\n";
            return;
        }

        prev->next = temp->next;
        delete temp;

        cout << "Student Deleted Successfully!\n";
    }

    
    void searchStudent(int rollNo) {
        Node* temp = head;

        while (temp != NULL) {
            if (temp->rollNo == rollNo) {
                cout << "\nStudent Found:\n";
                cout << "Roll No: " << temp->rollNo << endl;
                cout << "Name: " << temp->name << endl;
                return;
            }

            temp = temp->next;
        }

        cout << "Student Not Found!\n";
    }

   
    void displayList() {
        Node* temp = head;

        if (temp == NULL) {
            cout << "List is Empty!\n";
            return;
        }

        cout << "\nWaiting List:\n";

        while (temp != NULL) {
            cout << "Roll No: " << temp->rollNo
                << " | Name: " << temp->name << endl;

            temp = temp->next;
        }
    }

    
    void countStudents() {
        int count = 0;

        Node* temp = head;

        while (temp != NULL) {
            count++;
            temp = temp->next;
        }

        cout << "\nTotal Students: " << count << endl;
    }
};

int main() {

    WaitingList list;

    int rollNo, choice;
    string name;

    
    cout << "Enter 5 Students Data:\n";

    for (int i = 1; i <= 5; i++) {
        cout << "\nEnter Roll No: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;

        list.insertAtEnd(rollNo, name);
    }

    
    list.displayList();

    
    cout << "\nEnter Roll No to Search: ";
    cin >> rollNo;

    list.searchStudent(rollNo);

    
    cout << "\nEnter Roll No to Delete: ";
    cin >> rollNo;

    list.deleteByRollNo(rollNo);

   
    list.displayList();

    
    list.countStudents();

    return 0;
}