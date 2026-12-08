#include <iostream>
#include <cstdlib>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct STUDENT {
	string name;
	int roll;
	float cgpa;
};

int main(){
	
	STUDENT a;
	STUDENT b;
	STUDENT c;
	
	cout << "Enter student a's name, roll, and cgpa : " << endl;
	getline(cin, a.name);
	cin >> a.roll; cin.ignore();
	cin >> a.cgpa; cin.ignore();
	
	cout << endl << "Enter student b's name, roll, and cgpa: " << endl;
	getline(cin, b.name);
	cin >> b.roll; cin.ignore();
	cin >> b.cgpa; cin.ignore();
	
	cout << endl << "Enter student c's name, roll, and cgpa : " << endl;
	getline(cin, c.name);
	cin >> c.roll; cin.ignore();
	cin >> c.cgpa; cin.ignore();
	
	vector<STUDENT> students = {};
	int targetRoll;
	students.push_back(a);
	students.push_back(b);
	students.push_back(c);
	
	cout << endl << "Enter a roll to find : " << endl;
	cin >> targetRoll; cin.ignore();
	
	for(int i = 0; i < students.size(); ++i){
		if(students[i].roll == targetRoll){
			cout << "Student with roll " << targetRoll << " found!" << endl;
			
			system("pause");
			return 1;
		}
	}
	
	cout << "Student with roll " << targetRoll << " not found" << endl;
	
	system("pause");
	return 0;
}