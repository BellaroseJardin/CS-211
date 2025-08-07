#ifndef STACK_QUEUE_H
#define STACK_QUEUE_H

#include <string>
using namespace std;
// node structure for the undo/redo 
struct StackNode
{
  string data;
  StackNode* next; // pointer to the next node in the stack
};

struct QueueNode
{
  string job;// stores the print job description
  QueueNode* next;
};

class UndoRedoStack
{
private:
  StackNode* undoTop;
  StackNode* redoTop;
public:
  // constructor initializes stacks to null
  UndoRedoStack();
   // destructor deletes all nodes in both stacks
  ~UndoRedoStack();
  void performAction(const string& action);
  void undo();
  void redo();
  void displayUndoStack();
  void displayRedoStack();
};
// class to manage a printer queue using a singly linked list
class PrinterQueue
{
private:
  QueueNode* front;
  QueueNode* rear;
public:
  PrinterQueue();
  ~PrinterQueue();
  void enqueue(const string& job);
  void dequeue();
  void displayQueue();
};

#endif
