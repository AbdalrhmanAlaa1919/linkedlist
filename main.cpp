#include <iostream>
using namespace std;

class Node {
public:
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
    LinkedList() {
        head = NULL;
    }

    void Add(int data) {
        Node* newNode = new Node(data);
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


    void InsertAfter(int data, int afterData) {
        Node* temp = head;


        while (temp != NULL && temp->data != afterData) {
            temp = temp->next;
        }


        if (temp == NULL) {
            cout << "Value " << afterData << " not found!" << endl;
            return;
        }


        Node* newNode = new Node(data);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    void InsertBefore(int data, int beforeData) {
        if (head == NULL) {
            return;
        }


        if (head->data == beforeData) {
            Node* newNode = new Node(data);
            newNode->next = head;
            head = newNode;
            return;
        }


        Node* temp = head;
        while (temp->next != NULL && temp->next->data != beforeData) {
            temp = temp->next;
        }


        if (temp->next == NULL) {
            cout << "Value " << beforeData << " not found!" << endl;
            return;
        }


        Node* newNode = new Node(data);
        newNode->next = temp->next;
        temp->next = newNode;
    }


    int GetCount() {
        int count = 0;
        Node* temp = head;
        while (temp != NULL) {
            count++;
            temp = temp->next;
        }
        return count;
    }


    int GetDataByIndex(int index) {
        Node* temp = head;
        int currentIndex = 0;

        while (temp != NULL) {
            if (currentIndex == index) {
                return temp->data;
            }
            temp = temp->next;
            currentIndex++;
        }

        cout << "Index out of range!" << endl;
        return -1;
    }


    int operator[](int index) {
        return GetDataByIndex(index);
    }


    void Display() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    LinkedList mylist;

    mylist.Add(10);
    mylist.Add(20);
    mylist.Add(30);
    mylist.Display();

    mylist.InsertAfter(25, 20);
    mylist.InsertBefore(5, 10);
    mylist.InsertBefore(15, 20);
    mylist.Display();

    cout << "Count = " << mylist.GetCount() << endl;

    cout << "GetDataByIndex(0) = " << mylist.GetDataByIndex(0) << endl;
    cout << "GetDataByIndex(2) = " << mylist.GetDataByIndex(2) << endl;

    cout << "mylist[0] = " << mylist[0] << endl;
    cout << "mylist[1] = " << mylist[1] << endl;

    return 0;
}
