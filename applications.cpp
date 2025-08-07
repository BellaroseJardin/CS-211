#include "applications.h"
#include <iostream>
using namespace std;

struct DNode
{
  int data;
  DNode* next;
  DNode* prev;
};
// prints the list from head to tail
void printForward(DNode* head)
{
  cout << "Printing forward!:\n";
  DNode* current = head;
  while (current != nullptr)
    {
      cout << current->data << " -> "; // print current node data
      current = current->next; //move to next node
    }
  cout << "NULL\n";
}
// prints the list from tail to head
void printBackward(DNode* tail)
{
  cout << "Printing backward!:\n";
  DNode* current = tail;
  while (current != nullptr)
    {
      cout << current->data << " -> ";// print current node data
      current = current->prev;
    }
  cout << "NULL\n"; // indicate start of list
}

void PlaylistManagerApp::run()
{
  Playlist playlist;
  string input;
  int choice;
  do {
    cout << "\nPlaylist Manager:\n1. Add Song\n2. Delete Song\n3. Display Playlist\n4. Return to Main Menu\nChoice: ";
    cin >> choice;
    cin.ignore();
    switch (choice)
      {
      case 1:
	cout << "Enter song title: ";
	getline(cin, input);
	playlist.addSong(input);
	break;
      case 2:
	cout << "Enter song title to delete: ";
	getline(cin, input);
	playlist.deleteSong(input);
	break;
      case 3:
	playlist.displaySongs();
	break;
      }
  } while (choice != 4);
}

void TaskManagerApp::run()
{
  TaskManager taskManager;
  string input;
  int choice;
  do {
    cout << "\nTask Manager:\n1. Add Task\n2. Delete Task\n3. Reverse Tasks\n4. View Tasks\n5. Return to Main Menu\nChoice: ";
    cin >> choice;
    cin.ignore();
    switch (choice) {
    case 1:
      cout << "Enter task: ";
      getline(cin, input);
      taskManager.addTask(input);
      break;
    case 2:
      cout << "Enter task to delete: ";
      getline(cin, input);
      taskManager.deleteTask(input);
      break;
    case 3:
      taskManager.reverseTasks();
      break;
    case 4:
      taskManager.displayTasks();
      break;
    }
  } while (choice != 5);
}

void UndoRedoApp::run()
{
  UndoRedoStack undoRedo;
  string input;
  int choice;
  do {
    cout << "\nUndo/Redo System:\n1. Perform Action\n2. Undo\n3. Redo\n4. Show Undo/Redo Stacks\n5. Return to Main Menu\nChoice: ";
    cin >> choice;
    cin.ignore();
    switch (choice)
      {
      case 1:
	cout << "Enter action: ";
	getline(cin, input);
	undoRedo.performAction(input);
	break;
      case 2:
	undoRedo.undo();
	break;
      case 3:
	undoRedo.redo();
	break;
      case 4:
	undoRedo.displayUndoStack();
	undoRedo.displayRedoStack();
	break;
      }
  } while (choice != 5);
}

void PrinterQueueApp::run()
{
  PrinterQueue printer;
  string input;
  int choice;
  do {
    cout << "\nPrinter Queue:\n1. Add Print Job\n2. Print Job\n3. View Queue\n4. Return to Main Menu\nChoice: ";
    cin >> choice;
    cin.ignore();
    switch (choice)
      {
      case 1:
	cout << "Enter print job: ";
	getline(cin, input);
	printer.enqueue(input);
	break;
      case 2:
	printer.dequeue();
	break;
      case 3:
	printer.displayQueue();
	break;
      }
  } while (choice != 4);
}

void SinglyLinkedListTestApp::run()
{
  class SinglyLinkedList
  {
  private:
    struct Node
    {
      int data;
      Node* next;
    };
    Node* head;
  public:
      // constructor initializes head to null
    SinglyLinkedList() : head(nullptr) {}
    ~SinglyLinkedList() // destructor deletes all nodes to free memory
    {
      while (head)
	{
	  Node* temp = head;
	  head = head->next;
	  delete temp;
	}
    }
      // adds a new node to the beginning of the list
    void addNode(int data)
    {
      Node* newNode = new Node{data, head};
      head = newNode;
    }
    void deleteNode(int data)
    {
      Node* current = head;
      Node* prev = nullptr;
       // search for the node to delete
      while (current && current->data != data)
	{
	  prev = current;
	  current = current->next;
	}
      if (!current)
	return;
      if (!prev)
	head = current->next;
      else
	prev->next = current->next;
      delete current;
    }
      // prints all nodes in the list
    void printList()
    {
      Node* current = head;
      while (current)
	{
	  cout << current->data << " -> ";
	  current = current->next;
	}
      cout << "NULL\n";
    }
    void reverseList()
    {
      Node* prev = nullptr;
      Node* current = head;
      Node* next = nullptr;
      while (current)
	{
	  next = current->next;
	  current->next = prev;
	  prev = current;
	  current = next;
	}
      head = prev;
    }
  } list;
  
  int choice, value;
  do {
    cout << "\nSingly Linked List Test:\n1. Add Node\n2. Delete Node\n3. Print List\n4. Reverse List\n5. Return to Main Menu\nChoice: ";
    cin >> choice;
    switch (choice)
      {
      case 1:
	cout << "Enter value to add: ";
	cin >> value;
	list.addNode(value);
	break;
      case 2:
	cout << "Enter value to delete: ";
	cin >> value;
	list.deleteNode(value);
	break;
      case 3:
	list.printList();
	break;
      case 4:
	list.reverseList();
	break;
      }
  } while (choice != 5);
}
// runs the doubly linked list test application
void DoublyLinkedListTestApp::run()
{
    DNode* head = nullptr;
    DNode* tail = nullptr;
    int choice, value;

    do {
        cout << "\ndoubly linked list test:\n";
        cout << "1. add node\n";
        cout << "2. print forward\n";
        cout << "3. print backward\n";
        cout << "4. clear list\n";
        cout << "5. return to main menu\n";
        cout << "choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "enter value to add: ";
                cin >> value;
                {
                    DNode* newNode = new DNode{value, nullptr, nullptr};
                    if (!head) {
                        head = tail = newNode;
                    } else {
                        newNode->prev = tail;
                        tail->next = newNode;
                        tail = newNode;
                    }
                }
                break;
            case 2:
                cout << "\nprinting forward:\n";
                printForward(head);
                break;
            case 3:
                cout << "\nprinting backward:\n";
                printBackward(tail);
                break;
            case 4:
                {
                    DNode* temp;
                    while (head) {
                        temp = head;
                        head = head->next;
                        delete temp;
                    }
                    tail = nullptr;
                    cout << "list cleared.\n";
                }
                break;
            case 5:
                cout << "returning to main menu...\n";
                break;
            default:
                cout << "invalid choice.\n";
        }
    } while (choice != 5);
}
