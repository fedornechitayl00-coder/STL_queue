#pragma once
#include "MyQueque.h"

namespace myQueue {

	template<typename U>
	class PriorityQueue : public Queue<U>
	{
	public:
		void push_back(U value) {
			Node<U>* el = new Node<U>(value);

			if (Queue<U>::isEmpty()) {
				Queue<U>::head = Queue<U>::current = el;
			}
			else {
				Node<U>* p = Queue<U>::current;
				while (p != nullptr && p->info < value) {
					p = p->prev;
				}

				if (p == nullptr) {  //at the start og the list, before head
					el->next = Queue<U>::head;
					Queue<U>::head->prev = el;
					Queue<U>::head = el;
				}
				else if (p == Queue<U>::current) {  //new element have the lowest priority
					Queue<U>::push_back(value);
					delete el;
					el = nullptr;
				}
				else {  //new element will be in the middle of the list
					Node<U>* pLeft = p;
					Node<U>* pRight = p->next;
					pLeft->next = el;
					el->prev = pLeft;
					el->next = pRight;
					pRight->prev = el;
				}
			}
		}
	};

}