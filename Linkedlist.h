#pragma once
#include <iostream>
#include "Engineer.h"
using namespace std;
class LinkedList
{
	// double linked list must have two pointers from type(that we willpush in it if the values int so that pointers is int if Engineer -> pointers must be engineer) 
	Engineer* head;
	Engineer* tail;
	int length;
public:
	LinkedList() :length(0) {
		head = tail = nullptr;
		cout << "Linkedlist Default Constructor\n";
	}
#pragma region first one add in the end 
	void Add(Engineer* eng) {
		if (length == 0) {
			head = tail = eng;
			eng->setNext(nullptr);
			eng->setPrev(nullptr);
		}
		else {
			tail->setNext(eng);
			eng->setPrev(tail);
			eng->setNext(nullptr);
			tail = eng;
		}
		length++;
	}
#pragma endregion

#pragma region Delete First
	void DeleteFirst() {
		if (length == 0) {
			cout << "the list is Already Empty\n";
		}
		else {
			Engineer* curr = head;;
			head = head->getNext();
			head->setPrev(nullptr);
			curr = nullptr;
			delete curr;
			length--;
		}
	}
#pragma endregion

#pragma region Display List
	void DisplayList() {
		if (length == 0) {
			cout << "The List is Empty\n";
		}
		else {
			Engineer* eng = head;
			while (eng != nullptr) {
				cout << "id : " << eng->getId() << "\n";
				cout << "Name : " << eng->getName() << "\n";
				cout << "Salary : " << eng->getSalary() << "\n";
				cout << "Specifity : " << eng->getSpecifity() << "\n";
				cout << "------------------------------------------------\n";
				eng = eng->getNext();
			}
		}

	}
#pragma endregion
	~LinkedList() {
		cout << "Linkedlist Destructor\n";
	}
};