#include <iostream>
#include <string>
#include <set>

using namespace std;

int main()
{
	set <string> lists;
	int choice, rem;
	string input;
	int i = 1;
	cout << "****To-Do-App******";

	while (true) {
		cout << endl << "Choose from the following: ";
		cout << "1) Add to the list\n2) Remove from the list\n3) See The list\n4)Exit the program\nYou choose: "; cin >> choice;
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		switch (choice)
		{
		case 1:
			cout << "###########################\n";
			cout << "Enter the thing you want to do: ";
			getline(cin, input);
			lists.insert(input);
			cout << "Task added :)\n";
			cout << "\n###########################\n";
			break;
		case 2:
			if (lists.empty()) {
				cout << "The list is empty!!";
				break;
			}
			cout << "###########################\n";
			for (string list : lists) {
				cout << i++ << list<<endl<<endl;
			}
			cout << "Enter the thing that you want to remove: ";
			getline(cin, input);
			lists.erase(input);
			cout << "Task removed";
			cout << "\n###########################\n\n";
			break;
		case 3:
			cout << "\n###########################\n\n";
			cout << "The Lists are: \n";
			for (string list : lists) {
				cout << i++ << list<<endl;
			}
			cout << "\n###########################\n\n";
			break;
		case 4:
			cout << "\n###########################\n";
			cout << "Exiting...\n";
			cout << "###########################\n";
			return 0;
		default:
			cout << "Please enter valid number!!";
			break;
		}
	}
}