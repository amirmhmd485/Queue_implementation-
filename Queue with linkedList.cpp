#include <iostream>
using namespace std;
//#include "Linkedlist.h"
#include"Queue.h"
int main()
{
	Engineer eng1(1, "amir", 20000, "it"),
		eng2(2, "amir", 20000, "it"),
		eng3(3, "amir", 20000, "it"),
		eng4(4, "amir", 20000, "it"),
		eng5(5, "amir", 20000, "it"),
		eng6(6, "amir", 20000, "it");
	//LinkedList list;
	//list.Add(&eng1);
	//list.Add(&eng2);
	//list.Add(&eng3);
	//list.Add(&eng4);
	//list.Add(&eng5);
	//list.Add(&eng6);
	Queue Q1;
	Q1.Enqueue(&eng1);
	Q1.Enqueue(&eng2);
	Q1.Enqueue(&eng3);
	Q1.Enqueue(&eng4);
	Q1.Enqueue(&eng5);
	Q1.Enqueue(&eng6);
	Q1.Dequeue();
	Q1.Dequeue();
	Q1.Dequeue();
	Q1.PrintQueue();
}
