#include <iostream>
using namespace std;

int main()
{
	const int MAX_TASKS = 100;
	string tasks[MAX_TASKS];
	int taskCount = 0;
	int choice;
	do {
		cout << "\n--- TO-DO LIST MENU ---\n";
		cout << "1. Add Task\n";
		cout << "2. View Tasks\n";
		cout << "3. Remove Task\n";
		cout << "4. Exit\n";
		cout << "Enter your choice: ";
		cin >> choice;
		cin.ignore(); // clear newline
		switch (choice) {
			case 1: {
				if (taskCount >= MAX_TASKS) {
					cout << "Task list is full!\n";
					break;
				}
				cout << "Enter task description: ";
				getline(cin, tasks[taskCount]);
				taskCount++;
				cout << "Task added!\n";
				break;
			}
			case 2: {
				if (taskCount == 0) {
					cout << "No tasks to show.\n";
				} else {
					cout << "\nYour Tasks:\n";
					for (int i = 0; i < taskCount; ++i) {
						cout << i + 1 << ". " << tasks[i] << "\n";
					}
				}
				break;
			}
			case 3: {
				if (taskCount == 0) {
					cout << "No tasks to remove.\n";
					break;
				}
				int removeIndex;
				cout << "Enter task number to remove: ";
				cin >> removeIndex;
				if (removeIndex < 1 || removeIndex > taskCount) {
					cout << "Invalid task number!\n";
				} else {
					for (int i = removeIndex - 1; i < taskCount - 1; ++i) {
						tasks[i] = tasks[i + 1];
					}
					taskCount--;
					cout << "Task removed!\n";
				}
				cin.ignore(); // clear newline
				break;
			}
			case 4:
				cout << "Exiting...\n";
				break;
			default:
				cout << "Invalid choice!\n";
		}
	} while (choice != 4);
	return 0;
}