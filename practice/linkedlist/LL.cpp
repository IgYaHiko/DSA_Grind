#include<iostream>
using namespace std;

struct Node {
    int val;
    Node* next;


    Node(int val) {
        this->val = val;
        this->next = nullptr;
    }
};



class My_List {
public:
    Node* head;
    My_List() {
        head = nullptr;
    }

    void addElementTofront(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }

    void addElementToEnd(int val) {
        Node* newNode = new Node(val);
        if(head == nullptr) {
            head = newNode;
        } else {
            Node* curr = head;
            while(curr->next != nullptr) {
                curr = curr->next;
            }
            curr->next = newNode;
        }
        cout << "Inserted " << val << " at the end" << endl;
    }

    void display() {
        Node* curr = head;
        while(curr != nullptr) {
            cout << curr->val  << " -> ";
            curr = curr->next; 
        }
        cout << "nullptr" << endl;
    }

    int countNode() {
        int countN = 0;
        Node* curr = head;
        while(curr != nullptr) {
            curr = curr->next;
            countN++;
        }
    return countN;
    }

    void insertionAtSpecificValue(int target, int val) {
        Node* newNode = new Node(val);

        if(head == nullptr) {
            cout << "no target value";
            return;
        } 

        Node* curr = head;
        while(curr != nullptr && curr->val != target) {
            curr = curr->next;
        }

        if(curr == nullptr) {
            cout << "Target not found";
            delete newNode;
            return;
        } else {
            newNode->next = curr->next;
            curr->next = newNode;
            cout << "Inserted " << val << " after " << target << endl;
        }
    }

    void deleteSpecificValue(int target) {
        if(head == nullptr) {
            cout << "No linkedlist to del" << endl;
            return;
        }

        Node* curr = head;
        Node* prev = nullptr;

        while(curr != nullptr && curr->val != target) {
            prev = curr;
            curr = curr->next;
        }

        if(curr == nullptr) {
            cout << "no target found" << endl;
            return;
        }

        if(prev == nullptr) {
            head = head->next;
        } else if(curr->next == nullptr) {
            prev->next = nullptr;
        } else {
            prev->next = curr->next;
        }

        delete curr;
        cout << "Deleted node with value " << target << endl;

    }

    Node* reverseLL(Node* head) {
        Node* prev = nullptr;
        Node* curr = head;
        while(curr != nullptr) {
            Node* next = curr->next;

            curr->next = prev;
            prev = curr;
            curr = next;
        }
    return prev;
    }

    int findTheMid(Node* head) {
        Node* slow = head;
        Node* fast = head;
        while(fast != nullptr && fast->next != nullptr) {
            fast = fast->next->next;
            slow = slow->next;
        }

        return slow->val;
    }
};

int main() {
    My_List LL;

    LL.addElementToEnd(10);
    LL.addElementToEnd(20);
    LL.addElementToEnd(30);
    LL.addElementToEnd(40);
    LL.addElementToEnd(50);
    LL.addElementToEnd(60);
    LL.addElementToEnd(89);
    LL.display();
    int nodeCount = LL.countNode();
    
    cout << "Total Node: " << nodeCount << endl;

    //modification
    cout << "After modify the list -- " << endl;
    LL.insertionAtSpecificValue(60,100);
    LL.deleteSpecificValue(50);
    LL.head = LL.reverseLL(LL.head);
    LL.display();


    int middleNode = LL.findTheMid(LL.head);
    cout << "Middle Node: " << middleNode << endl;
    return 0;
}