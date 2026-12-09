#include "MyQueque.h"
#include <string>

int main() {
	myQueue::Queue<std::string> P53;

	P53.push_back("Marko");
	P53.push_back("Bohdan");
	P53.push_back("Timofy");
	P53.push_back("Maria");
	P53.push_back("Kamilla");
	P53.push_back("Sofiya");

	P53.show();

	cout << "_____________________________\n\n";

	//обслуговування черги

	while (!P53.isEmpty()) {
		P53.show();
		cout << "First: " << P53.first() << endl;
		P53.pop_front();
	}
}