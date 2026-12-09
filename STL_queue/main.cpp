#include "MyQueque.h"
#include <string>
#include "Record.h"
#include <vector>
#include <queue>
#include <ctime>
#include "MyPriorityQueue.h"
#include "Person.h"

int main() {
	std::srand(std::time(0));
	//myQueue::Queue<std::string> P53;

	//P53.push_back("Marko");
	//P53.push_back("Bohdan");
	//P53.push_back("Timofy");
	//P53.push_back("Maria");
	//P53.push_back("Kamilla");
	//P53.push_back("Sofiya");

	//P53.show();

	//cout << "_____________________________\n\n";

	////обслуговування черги

	//while (!P53.isEmpty()) {
	//	P53.show();
	//	cout << "First: " << P53.first() << endl;
	//	P53.pop_front();
	//}

	//std::vector <Record> myRecords;

	//std::ifstream file("music.txt");
	//if (file.is_open()) {
	//	while (!file.eof()) {
	//		Record tmp;
	//		file >> tmp;
	//		myRecords.push_back(tmp);
	//	}
	//	file.close();
	//}
	//cout << "Amount of records: " << myRecords.size();
	//cout << "_____________________________\n\n";

	//std::queue<Record> player;
	//player.push(myRecords[rand() % myRecords.size()]);
	//player.push(myRecords[rand() % myRecords.size()]);
	//player.push(myRecords[rand() % myRecords.size()]);
	//player.push(myRecords[rand() % myRecords.size()]);

	//cout << "playing: " << endl;

	//while (!player.empty()) {
	//	cout << "\033[36mtitle: \033[34m" << player.front().getTitle() << "\033[0m\n";
	//	player.pop();
	//}

	//myQueue::PriorityQueue<int> numbs;
	//
	//numbs.push_back(2);
	//numbs.push_back(6);
	//numbs.push_back(8);
	//numbs.push_back(1);
	//numbs.push_back(9);
	//numbs.push_back(4);

	//numbs.show();

	//cout << "_____________________________\n\n";

	//while (!numbs.isEmpty()) {
	//	numbs.show();
	//	cout << "first : " << numbs.first() << endl;
	//	numbs.pop_front();
	//}

	std::priority_queue<Person> hospital;

	hospital.push(Person("Olena"));
	hospital.push(Person("Victor", true));
	hospital.push(Person("Nastya"));
	hospital.push(Person("Oleh", true, false, true));
	hospital.push(Person("Iryna", false, true, false));

	// oleh, victor, iryna, olena, nastya

	while (!hospital.empty()) {
		hospital.top().show();
		cout << endl;
		hospital.pop();
	}

}