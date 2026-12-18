#include <iostream>
#include <cstdlib>
#include "mainfunctions.h"
using namespace std;

int main() {
	int count;
	Student student[50];
	count = 0;

	cout << "1. Add 2. Display 3. Search 4. Delete 5. Summary 6. Exit" << endl;
	bool giga = false;
	while (giga = true) {
		
		cout << "Choice: ";
		int choice;
		cin >> choice;
		if (choice == 1) {
			addStudent(student, count);
			giga = true;
		}
		else if (choice == 2) {
			displayAll(student, count);
			giga = true;
		}
		else if (choice == 3) {
			cout << "Roll Number: ";
			int rollNo;
			cin >> rollNo;
			int index = searchStudent(student, count, rollNo);
			if (index == -1) {
				cout << "not found" << endl;
			}
			else {
				printStudent(student[index]) ;
			}
		}
		else if (choice == 4) {
			cout << "Roll Number: ";
			int roll; 
			cin >> roll;
			int index = searchStudent(student, count, roll);
			if (index == -1) {
				cout << "not found" << endl;
			}
			else {
			deleteStudent(student, count, index);
			cout << "student deleted" << endl;

			}
		}
		else if (choice == 5) {
			cout << "class average: ";
			cout << classAverage(student, count) << endl;
			 countGrade(student, count, 'A');
		}
		else if (choice == 6) {
			giga = false;
			cout << "good bye";
			break;
		}
	}


	return 0;
}
