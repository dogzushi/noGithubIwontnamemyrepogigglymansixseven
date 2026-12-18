#include "mainfunctions.h"
#include <iostream>

using namespace std;

char getGrade(float m) {
	if (m >= 85) {
		return 'A';
	}
	else if (m < 85 && m >= 70) {
		return 'B';
	}
	else if (m < 70 && m >= 50) {
		return 'C';
	}
	else {
		return 'F';
	}
}

void printStudent(Student s) {
	cout << s.rollNo << " | " << s.name << " | " << s.marks << " | " << getGrade(s.marks) << endl;
}

void addStudent(Student list[], int& count) {
	if (count >= 50) {
		cout << "list is full";
		return;
	}
	{
		cout << "Name: ";
		cin >> list[count].name;
		cout << "Roll Number: ";
		cin >> list[count].rollNo;
		cout << "Marks: ";
		cin >> list[count].marks;
		int marks = 0;
		if (list[count].marks < 0 || list[count].marks > 100) {
			marks = 1;
		}

		int found = 0;
		int j = 0;
		while (j < (count)) {
			if (list[count].rollNo == list[j].rollNo) {
				found = 1;
			}
			j++;
		}
		if (found == 1) {
			cout << "student already exists" << endl;
		}
		else if (marks == 1) {
			cout << "invalid marks" << endl;
		}
		else {
			cout << "student added" << endl;
			count++;
		}
	}

	//int k = 0;
	//while (k < count) {
	//	cout << list[k].name;
	//	k++;
	//}
}

void displayAll(Student list[], int count) {
	int i = 0;
	while (i < count) {
		cout << list[i].rollNo << " | " << list[i].name << " | " << list[i].marks << " | " << getGrade(list[i].marks) << endl;
		i++;
	}
	if (count == 0) {
		cout << "no students" << endl;
	}
}

int searchStudent(Student list[], int count, int roll) {
	if (count == 0) {
		return -1;
	}
	int i = 0;
	while (i < count) {
		if (roll == list[i].rollNo) {
			return i;
		};
		return -1;
	}
}

float classAverage(Student list[], int count) {
	if (count == 0) {
		cout << "no students found" << endl;
	}
	else {
		int i = 0;
		float sum = 0;
		while (i < count) {
			if (count > 0) {
				sum = sum + list[i].marks;
				i++;
			}
		}
		float average = sum / count;
		return average;
	}
}


int countGrade(Student list[], int count, char g) {
	int i = 0;
	int A = 0;
	int B = 0;
	int C = 0;
	int F = 0;
	if (count == 0) {
		cout << "no students found" << endl;
	}
	else {
		while (i < count) {
			float marks = list[i].marks;
			char grade = getGrade(marks);
			if (grade == 'A') {
				A = A + 1;
			}
			else if (grade == 'B') {
				B = B + 1;
			}
			else if (grade == 'C') {
				C = C + 1;
			}
			else if (grade == 'F') {
				F = F + 1;
			}
			i++;
		}
		cout << "A" << ":" << A << " B" << ":" << B << " C" << ":" << C << " F" << ":" << F << endl;
	}
	return A;
}


void deleteStudent(Student list[], int& count, int index) {
	int i = index;
	while (i < count - 1) {
		list[i] = list[i + 1];
		i++;
	}
	count--;
}
