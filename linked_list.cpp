// ========================
// linked_list.cpp
// ========================
#include "linked_list.h"
#include <iostream>

// constructor initializes playlist with an empty head
Playlist::Playlist() : head(nullptr) {}
// destructor deletes all nodes in the playlist to free memory
Playlist::~Playlist()
{
  while (head)
    {
      SongNode* temp = head;
      head = head->next;
      delete temp; // delete the old head
    }
}
// adds a new song to the beginning of the playlist
void Playlist::addSong(const string& title)
{
  SongNode* newNode = new SongNode{title, head};// create new node pointing to current head
  head = newNode;
}
// deletes the first song matching the given title
void Playlist::deleteSong(const string& title)
{
  SongNode* current = head;
  SongNode* prev = nullptr;
  // search for the song to delete
  while (current && current->title != title)
    {
      prev = current;
      current = current->next;
    }
  // if song not found, return
  if (!current)
    return;
  // if song is at the head, update head
  if (!prev)
    head = current->next;
  else
    prev->next = current->next;
  delete current;
}
void Playlist::displaySongs()
{
  SongNode* current = head;
  while (current)
    {
      cout << current->title << endl; // print song title
      current = current->next; //move to next
    }
}
// constructor initializes task manager with an empty head
TaskManager::TaskManager() : head(nullptr) {}
// destructor deletes all nodes in the task list to free memory
TaskManager::~TaskManager()
{
  while (head)
    {
      TaskNode* temp = head;
      head = head->next;
      delete temp;
    }
}

void TaskManager::addTask(const string& task)
{
  TaskNode* newNode = new TaskNode{task, head}; // create new node pointing to current head
  head = newNode; //update
}

void TaskManager::deleteTask(const string& task)
{
  TaskNode* current = head;
  TaskNode* prev = nullptr;
  // search for the task to delete
  while (current && current->task != task)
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
    delete current; // delete the target node
}
void TaskManager::reverseTasks()
{
  TaskNode* prev = nullptr;
  TaskNode* current = head; // current node starts at head
  TaskNode* next = nullptr;
  // go through the list and reverse pointers
  while (current)
    {
      next = current->next; // store next node
      current->next = prev; //reverse pointer
      prev = current; // move prev forward
      current = next;  // move current forward
    }
  head = prev; // update head to the new front of the list
}
void TaskManager::displayTasks()
{
  TaskNode* current = head;
  int i = 1;
    while (current)
      {
        cout << i++ << ". " << current->task << endl;
        current = current->next;
      }
}
