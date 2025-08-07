#include "stack_queue.h"
#include <iostream>
// constructor initializes both undo and redo stacks to null
UndoRedoStack::UndoRedoStack() : undoTop(nullptr), redoTop(nullptr) {}
UndoRedoStack::~UndoRedoStack() // destructor undoes all undo and redo actions to delete all nodes
{
  while (undoTop)
    undo();
  while (redoTop)
    redo();
}
// performs a new action and pushes it onto the undo stack
void UndoRedoStack::performAction(const string& action)
{
  StackNode* newNode = new StackNode{action, undoTop};// create new node for action
  undoTop = newNode;
   // clear the redo stac
  while (redoTop)
    {
      StackNode* temp = redoTop;
      redoTop = redoTop->next;
      delete temp;
    }
}
// undoes the last action by moving it from undo stack to redo stack
void UndoRedoStack::undo()
{
  if (!undoTop)
    {
      cout << "Nothing to undo." << endl;
      return;
    }
  StackNode* temp = undoTop; // store current top of undo stack
  undoTop = undoTop->next;// move undoTop down
  temp->next = redoTop;
  redoTop = temp;
}
// redoes the last undone action by moving it from redo stack to undo stack
void UndoRedoStack::redo()
{
  if (!redoTop)
    {
      cout << "Nothing to redo." << endl;
      return;
    }
  StackNode* temp = redoTop;
  redoTop = redoTop->next;
  temp->next = undoTop;
  undoTop = temp;
}
// displays the undo stack
void UndoRedoStack::displayUndoStack()
{
  StackNode* current = undoTop;
  cout << "Undo Stack: ";
  while (current)
    {
      cout << current->data << " -> ";
      current = current->next;
    }
  cout << "NULL" << endl;
}
void UndoRedoStack::displayRedoStack()
{
  StackNode* current = redoTop;
  cout << "Redo Stack: ";
  while (current)
    {
      cout << current->data << " -> ";
      current = current->next;
    }
  cout << "NULL" << endl;
}

PrinterQueue::PrinterQueue() : front(nullptr), rear(nullptr) {}
PrinterQueue::~PrinterQueue()
{
  while (front) dequeue();
}
// adds a new job to the rear of the queue
void PrinterQueue::enqueue(const string& job)
{
  QueueNode* newNode = new QueueNode{job, nullptr};// create new node with job
  if (!rear)
    front = rear = newNode;
  else
    {
      rear->next = newNode;// link new node at the end of the queue
      rear = newNode; // update rear to point to new node
    }
}
// removes a job from the front of the queue
void PrinterQueue::dequeue()
{
  if (!front)
    {
      cout << "Queue is empty." << endl;
      return;
    }
  QueueNode* temp = front;
  front = front->next;// move front to the next node
  if (!front)
    rear = nullptr;
  delete temp;
}
// displays all jobs in the printer queue
void PrinterQueue::displayQueue()
{
  QueueNode* current = front;
  cout << "Printer Queue: ";
  while (current)
    {
      cout << current->job << " -> ";
      current = current->next;
    }
  cout << "NULL" << endl;
}
