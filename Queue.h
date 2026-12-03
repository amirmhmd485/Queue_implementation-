#pragma once
#include <iostream>
#include "Linkedlist.h"
using namespace std;
class Queue
{
	LinkedList list; // this method called Composition Relation
public:
	Queue() {
		cout << "Queue Default Constructor\n";
	}
	void Enqueue(Engineer* eng) {
		list.Add(eng);
	}
	void Dequeue() {
		list.DeleteFirst();
	}
	void PrintQueue() {
		list.DisplayList();
	}
	~Queue() {
		cout << "Queue Deatructor\n";
	}
};

