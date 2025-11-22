#include <iostream>
#include "SinglyLinkedList.h"

int main() {
	SinglyLinkedList<int> l1;
	SinglyLinkedList<float> l2;
	l1.addAtFront(10);
	l1.addAtFront(5);
	l2.addAtFront(1.5);
	l1.addAtEnd(7);
}