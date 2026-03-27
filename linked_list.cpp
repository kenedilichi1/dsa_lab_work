#include <iostream>
#include <stdexcept>

using namespace std;

/*
  The Node class represents a single node in the linked list, 
  containing an integer data and a pointer to the next node.

  The Node class has two constructors: a default constructor that initializes data to 0 and next to nullptr,
  and a parameterized constructor that initializes data to the provided value and next to nullptr.
*/
class Node{
  public:
    int data;
    Node *next;

    // Default constructor
    Node() {
        data = 0;
        next = nullptr;
    }

    // Parameterised Constructor
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

/*
  The LinkedList class manages the linked list, providing methods to insert nodes at the head, tail, and specific positions,
  as well as methods to delete nodes by position and by value, and a method to display the contents of the list.
*/

class LinkedList{
  // ---

  // The head pointer of the linked list, which points to the first node in the list.
  Node* head;

  // The LinkedList class has a constructor that initializes the head pointer to nullptr, indicating an empty list.
  //public: is used to specify that the following members of the class are accessible from outside the class.
  public:
    LinkedList() {
      head = nullptr;
    }
    /*
    The destructor of the LinkedList class is responsible for freeing the memory allocated for the nodes in the linked list when an instance of the LinkedList class is destroyed. It traverses the list starting from the head, deleting each node one by one until it reaches the end of the list (where the next pointer is nullptr). This ensures that there are no memory leaks and that all dynamically allocated memory for the nodes is properly released when the linked list is no longer needed.
    */

    ~LinkedList() {
        Node* current = head;
        while (current != nullptr) {
            Node* nextNode = current->next;
            delete current;
            current = nextNode;
        
          }
      }

    // The insertAtHead method creates a new node with the given data and inserts it at the beginning of the list.
    // If the list is empty, the new node becomes the head. Otherwise, the new node's next pointer is set to the current head, and then the head pointer is updated to point to the new node.
    // The time complexity of the insertAtHead method is O(1), as it only requires a constant amount of time to insert a new node at the beginning of the list.
    void insertAtHead(int data){
      Node *newNode = new Node(data);

      if(head == nullptr){
        head = newNode;
        return;
      }

      newNode -> next = this->head;
      this->head = newNode;
      return;
    }

    /*
    The insertAtTail method creates a new node with the given data and inserts it at the end of the list. 
    If the list is empty, the new node becomes the head. Otherwise, the method traverses the list to find the last node (where next is nullptr) and sets its next pointer to the new node.
    
    The time complexity of the insertAtTail method is O(n), where n is the number of nodes in the linked list, because it needs to traverse the entire list to find the last node.
    */
    void insertAtTail(int data){
      Node *newNode = new Node(data);

      if(head == nullptr){
        head = newNode;
        return;
      }

      Node *temp = head;

      while (temp -> next != nullptr){
        temp = temp -> next;
      }
      temp->next = newNode;
      return;
    }

    /*
    The insertAtPosition method inserts a new node with the given data at a specified position in the list.
    The method first checks if the position is valid (greater than or equal to 1). 
    If the position is 1, it calls insertAtHead to insert the new node at the beginning of the list. Otherwise, it traverses the list to find the node currently at the position just before the desired position. 
    If the position is out of bounds (greater than the length of the list), it prints an error message. 
    If the position is valid, it creates a new node and adjusts the next pointers to insert the new node at the correct position in the list.
    
    If the position is at the first node, the time complexity is O(1) because it only requires inserting at the head. However, for positions greater than 1, the time complexity is O(n) due to the need to traverse the list to find the correct position for insertion.
    */
    void insertAtPosition(int data, int position){

      if (position < 1) {
        cout << "Error: Position must be 1 or greater." << endl;
        return;
      }
    
      
      if(position == 1){
        insertAtHead(data);
        return;
      }

      Node *temp = head;

      for(int i=1;temp != nullptr && i<position-1; i++){
        temp = temp -> next;
      }

      if(temp == nullptr ){
        cout << "Error: Position " << position << " is out of bounds." << endl;

        return;
      }

      Node *newNode = new Node(data);

      newNode -> next = temp -> next;
      temp -> next = newNode;
      return;
    }

    /*
    The deleteAtPosition method deletes the node at a specified position in the list.
    The method first checks if the list is empty and throws a runtime error if it is. It also checks if the position is valid (greater than or equal to 1) and throws an out_of_range error if it is not. If the position is 1, it updates the head pointer to the next node and deletes the original head node. Otherwise, it traverses the list to find the node just before the desired position. If the position is out of bounds (greater than the length of the list), it throws an out_of_range error. If the position is valid, it adjusts the next pointers to bypass the node at the specified position and deletes that node from memory.

    If the position is at the first node, the time complexity is O(1) because it only requires updating the head pointer and deleting the original head node. However, for positions greater than 1, the time complexity is O(n) due to the need to traverse the list to find the correct position for deletion.
    */
    void deleteAtPosition(int position){

      if (head == nullptr) {
        throw runtime_error("List is empty");
      }

      if (position < 1) {
        throw out_of_range("Position must be positive");
      }

      if(position == 1){
        Node *temp = head;
        head = head -> next;
        delete temp;
        return;
      }

      Node *temp = head;

      for(int i=1; temp != nullptr && i<position-1; i++){
        temp = temp -> next;
      }

      if(temp == nullptr || temp -> next == nullptr){
        throw out_of_range("Position exceeds list length when trying to delete at position " + to_string(position));
      }

      Node *nodeToDelete = temp -> next;
      temp -> next = nodeToDelete -> next;
      delete nodeToDelete;
      return;
    }

    /*
    The deleteByValue method deletes the first node in the list that contains the specified value.
    The method first checks if the list is empty and throws a runtime error if it is. If the head node contains the value, it updates the head pointer to the next node and deletes the original head node. Otherwise, it traverses the list to find the node just before the node that contains the specified value. If the value is not found in the list, it prints a message indicating that the value was not found. If the value is found, it adjusts the next pointers to bypass the node containing the value and deletes that node from memory.
    
    If the value is found at the head node, the time complexity is O(1) because it only requires updating the head pointer and deleting the original head node. However, in the worst case where the value is not found or is located at the end of the list, the time complexity is O(n) due to the need to traverse the entire list to find the value.
    */
    void deleteByValue(int value) {
        if (head == nullptr) throw runtime_error("Cannot delete from an empty list");

        if (head->data == value) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        Node* temp = head;
        while (temp->next != nullptr && temp->next->data != value) {
            temp = temp->next;
        }

        if (temp->next == nullptr) {
            cout << "Value " << value << " not found in list." << endl;
            return;
        }

        Node* nodeToDelete = temp->next;
        temp->next = nodeToDelete->next;
        delete nodeToDelete;
    }

    /*
    The display method prints the contents of the linked list in a readable format.
    If the list is empty, it prints a message indicating that the list is empty. Otherwise, it traverses the list from the head to the end, printing the data of each node followed by an arrow (->) to indicate the link between nodes. After the last node, it prints "NULL" to indicate the end of the list.
    The time complexity of the display method is O(n), where n is the number of nodes in the linked list, because it needs to traverse the entire list to print all the nodes.
    */
    void display() {
        if (head == nullptr) {
            cout << "List is empty." << endl;
            return;
        }
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    
    
  
};

/*
The main function demonstrates the usage of the LinkedList class by performing a series of operations such as inserting nodes at the head and tail, inserting at specific positions, deleting nodes by position and by value, and displaying the contents of the list after each operation. It also includes error handling using try-catch blocks to catch and display any exceptions that may occur during the operations, allowing the program to continue running safely even if an error is encountered.
*/

int main() {
    LinkedList list;

    try {
        cout << "========== Test Set 1: Standard Insertions ==========" << endl;
        
        list.insertAtHead(10);
        cout << "After inserting 10 at head: ";
        list.display();

        list.insertAtTail(30);
        cout << "After inserting 30 at tail: ";
        list.display();

        list.insertAtTail(70);
        cout << "After inserting 70 at tail: ";
        list.display();

        list.insertAtPosition(20, 2); 
        cout << "After inserting 20 at position 2: ";
        list.display();

        cout << "\n========== Test Set 2: Deletions ==========" << endl;

        list.deleteAtPosition(2); 
        cout << "After deleting at position 2: ";
        list.display();

        list.deleteByValue(30);  
        cout << "After deleting 30 by value: ";
        list.display();

        cout << "\n========== Test Set 3: Exception Handling ==========" << endl;

        cout << "Attempting to delete at position 10..." << endl;
        list.deleteAtPosition(10);
        list.display();

    } catch (const exception& e) {
        
        cerr << "\n[ERROR] Caught an exception: " << e.what() << endl;
    } 

    cout << "\n====================================================" << endl;
    cout << "Program continues safely after exception handling..." << endl;
    
    return 0;
}