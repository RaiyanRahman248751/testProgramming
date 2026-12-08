#include <iostream>
#include <vector>
#include <string>
#include <cctype>
#include <fstream>

using namespace std;

bool validName(string& name){
	if(name.empty()){	//return false if name is empty
		return false;
	}
	
	for(char c : name){
		if(isalpha(c)){	//return true if name contains any character
			return true;
		}
	}
	
	return false;	//name contains integer or special characters
}
bool validRoll(int& stdRoll){
	if(stdRoll == -1){	//check that roll is set to -1 or not
		return false;	//return false if roll is set to -1
	}
	
	return true;
}
bool validClass(int& stdClass){
	if(stdClass == -1){	//check that roll is set to -1 or not
		return false;	//return false if roll is set to -1
	}
	
	return true;
}

struct student {
	string stdName;
	int stdRoll;
	int stdClass;
	int stdIndex;
};

vector<student> students = {};

int main(){
	
	cout << "Student Management System" << endl;
	cout << "[1]	Add students" << endl;
	cout << "[2]	View all students" << endl;
	cout << "[3]	Edit students' info" << endl;
	cout << "[4]	Remove student" << endl;
	
	while(true){
		int opt;
		cout << endl << "Enter your choice" << endl;
		cout << "> "; cin >> opt; cin.ignore();
		
		if(cin.fail()){
			cerr << "Invalid input! Input must be an integer!" << endl;
			cin.clear();
			cin.ignore();
		}
		
		if(opt == 1){
			cout << endl;
			
			student tmpStudent;
			tmpStudent.stdName = "";
			tmpStudent.stdRoll = -1;
			tmpStudent.stdClass = -1;
			tmpStudent.stdIndex = -1;
			
			cout << "===== Add Students =====" << endl;
			cout << "Enter student's name : " << endl;
			getline(cin, tmpStudent.stdName);
			if(!validName(tmpStudent.stdName)){
				cerr << "Student name must contain character (it can't be empty or without characters)" << endl;
				continue;
			}else{
				cout << "Enter student's roll : " << endl;
				cin >> tmpStudent.stdRoll; cin.clear(); cin.ignore();
				if(cin.fail()){
					cerr << "Roll must be an integer!" << endl;
					cin.clear();
					cin.ignore();
				}else if(!validRoll(tmpStudent.stdRoll)){
					cerr << "Roll must be inputed!" << endl;
					cin.clear();
					cin.ignore();
				}else{
					cout << "Enter student's class : " << endl;
					cin >> tmpStudent.stdClass; cin.ignore();
					if(cin.fail()){
						cerr << "Class must be an integer!" << endl;
						cin.clear();
						cin.ignore();
					}else if(!validClass(tmpStudent.stdClass)){
						cerr << "Class must be inputed!" << endl;
						cin.clear();
						cin.ignore();
					}else{
						students.push_back(tmpStudent);
						tmpStudent.stdIndex = students.size();
						students.erase(students.begin() + (students.size() - 1));
						students.push_back(tmpStudent);
						cout << "Name : " << tmpStudent.stdName << endl;
						cout << "Roll : " << tmpStudent.stdRoll << endl;
						cout << "Class : " << tmpStudent.stdClass << endl;
						cout << "Index number (given by the program and unchangeable) : " << tmpStudent.stdIndex << endl;
						cout << "Student added successfully!" << endl;
					}
				}
			}
		}else if(opt == 2){
			cout << endl;
			
			cout << "===== Students list =====" << endl;
			for(int i = 0; i < students.size(); ++i){
				cout << (i + 1) << ". " << "Name : " << students[i].stdName << "\t" << "Roll : " << students[i].stdRoll << "\t" << "Class : " << students[i].stdClass << "\t" << "Index : " << students[i].stdIndex << endl;
			}
		}else if(opt == 3){
			cout << endl;
			
			int targetIndex = -1;
			cout << "Enter the index of the student whose info you want to edit : " << endl;
			cin >> targetIndex; cin.clear(); cin.ignore();
			
			if(cin.fail()){
				cerr << "Invalid input! input must be an integer!" << endl;
				continue;
			}else if(!validRoll(targetIndex)){
				cerr << "Input can't be empty! Please input the index of a student whose info you want to edit." << endl;
				continue;
			}else {
				bool isIndexFound = false;
				int studentIndex = -1;
				for(int i = 0; i < students.size(); ++i){
					if(students[i].stdIndex == targetIndex){
						cout << "Student selected successfully!" << endl;
						cout << "Name : " << students[i].stdName << endl;
						cout << "Roll : " << students[i].stdRoll << endl;
						cout << "Class : " << students[i].stdClass << endl;
						cout << "Index : " << students[i].stdIndex << endl;
						isIndexFound = true;
						studentIndex = i;
						break;
					}
				}
				
				if(isIndexFound){
					cout << endl;
					
					int choice;
					
					cout << "1. Edit student's name" << endl;
					cout << "2. Edit student's roll" << endl;
					cout << "3. Edit student's class" << endl;
					cout << "4. Edit student's name and roll" << endl;
					cout << "5. Edit student's name and class" << endl;
					cout << "6. Edit student's roll and class" << endl;
					cout << "7. Edit student's name, roll and class" << endl;
					cout << "Enter your choice" << endl;
					cout << "> "; cin >> choice; cin.ignore();
					
					if(cin.fail()){
						cerr << "Invalid input! Input must be an integer! Enter the correct choice." << endl << endl;
						continue;
					}else if(choice == 1){
						cout << endl;
						
						string tmpName;
						cout << "Enter student's name : " << endl;
						getline(cin, tmpName);
						
						if(!validName(tmpName)){
							cerr << "Student name must contain character (it can't be empty or without characters)" << endl;
							continue;
						}else{
							students[studentIndex].stdName = tmpName;
							cout << "Student name updated successfully!" << endl;
						}
					}else if(choice == 2){
						cout << endl;
						
						int tmpRoll = -1;
						cout << "Enter student's roll : " << endl;
						cin >> tmpRoll; cin.clear(); cin.ignore();
						
						if(cin.fail()){
							cerr << "Roll must be an integer!" << endl;
							continue;
						}else if(!validRoll(tmpRoll)){
							cerr << "Roll must be inputed!" << endl;
							continue;
						}else {
							students[studentIndex].stdRoll = tmpRoll;
							cout << "Student roll updated successfully!" << endl;
						}
					}else if(choice == 3){
						cout << endl;
						
						int tmpClass = -1;
						cout << "Enter student's class : " << endl;
						cin >> tmpClass; cin.clear(); cin.ignore();
						
						if(cin.fail()){
							cerr << "Class must be an integer!" << endl;
							continue;
						}else if(!validClass(tmpClass)){
							cerr << "Class must be inputed!" << endl;
						}else {
							students[studentIndex].stdClass = tmpClass;
							cout << "Student class updated successfully!" << endl;
						}
					}else if(choice == 4){
						cout << endl;
						
						string tmpName;
						int tmpRoll = -1;
						
						cout << "Enter student's name : " << endl;
						getline(cin, tmpName);
						
						if(!validName(tmpName)){
							cerr << "Student name must contain character (it can't be empty or without characters)" << endl;
							continue;
						}else{
							cout << "Enter student's roll : " << endl;
							cin >> tmpRoll; cin.clear(); cin.ignore();
							
							if(cin.fail()){
								cerr << "Roll must be an integer!" << endl;
								continue;
							}else if(!validRoll(tmpRoll)){
								cerr << "Roll must be inputed!" << endl;
								continue;
							}else {
								students[studentIndex].stdName = tmpName;
								cout << "Student name updated successfully!" << endl;
								students[studentIndex].stdRoll = tmpRoll;
								cout << "Student roll updated successfully!" << endl;
							}
						}
					}else if(choice == 5){
						cout << endl;
						
						string tmpName;
						int tmpClass = -1;
						
						cout << "Enter student's name : " << endl;
						getline(cin, tmpName);
						
						if(!validName(tmpName)){
							cerr << "Student name must contain character (it can't be empty or without characters)" << endl;
							continue;
						}else{
							cout << "Enter student's class : " << endl;
							cin >> tmpClass; cin.clear(); cin.ignore();
							
							if(cin.fail()){
								cerr << "Class must be an integer!" << endl;
								continue;
							}else if(!validClass(tmpClass)){
								cerr << "Class must be inputed!" << endl;
								continue;
							}else {
								students[studentIndex].stdName = tmpName;
								cout << "Student name updated successfully!" << endl;
								students[studentIndex].stdClass = tmpClass;
								cout << "Student class updated successfully!" << endl;
							}
						}
					}else if(choice == 6){
						cout << endl;
						
						int tmpRoll = -1;
						int tmpClass = -1;
						
						cout << "Enter student's roll : " << endl;
						cin >> tmpRoll; cin.clear(); cin.ignore();
						
						if(cin.fail()){
							cerr << "Roll must be an integer!" << endl;
							continue;
						}else if(!validRoll(tmpRoll)){
							cerr << "Class must be inputed" << endl;
							continue;
						}else {
							cout << "Enter student's class : " << endl;
							cin >> tmpClass; cin.clear(); cin.ignore();
							
							if(cin.fail()){
								cerr << "Class must be an integer!" << endl;
								continue;
							}else if(!validClass(tmpClass)){
								cerr << "Class must be inputed!" << endl;
								continue;
							}else{
								students[studentIndex].stdRoll = tmpRoll;
								cout << "Student roll updated succcesfully!" << endl;
								students[studentIndex].stdClass = tmpClass;
								cout << "Student class updated successfully!" << endl;
							}
						}
					}else if(choice == 7){
						cout << endl;
						
						string tmpName;
						int tmpRoll = -1;
						int tmpClass = -1;
						
						cout << "Enter student's name : " << endl;
						getline(cin, tmpName);
						
						if(!validName(tmpName)){
							cerr << "Student name must contain character (it can't be empty or without characters)" << endl;
							continue;
						}else{
							cout << "Enter student's roll : " << endl;
							cin >> tmpRoll; cin.clear(); cin.ignore();
							
							if(cin.fail()){
								cerr << "Roll must be an integer!" << endl;
								continue;
							}else if(!validRoll(tmpRoll)){
								cerr << "Roll must be inputed!" << endl;
								continue;
							}else {
								cout << "Enter student's class : " << endl;
								cin >> tmpClass; cin.clear(); cin.ignore();
							
								if(cin.fail()){
									cerr << "Class must be an integer!" << endl;
									continue;
								}else if(!validClass(tmpClass)){
									cerr << "Class must be inputed!" << endl;
									continue;
								}else{
									students[studentIndex].stdName = tmpName;
									cout << "Student name updated successfully!" << endl;
									students[studentIndex].stdRoll = tmpRoll;
									cout << "Student roll updated successfully!" << endl;
									students[studentIndex].stdClass = tmpClass;
									cout << "Student class updated successfully!" << endl;
							}
						}
					}
					}else {
						cerr << "Invalid input! Input must be correct! Enter correct choice." << endl;
						continue;
					}
				}else if(!isIndexFound && studentIndex == -1){
					cerr << "Student with index " << targetIndex << " not found." << endl;
				}
			}
		}else if(opt == 4){
			int targetIndex = -1;
			cout << "Enter the student's index which you want to remove : " << endl;
			cin >> targetIndex; cin.clear(); cin.ignore();
			
			if(cin.fail()){
				cerr << "Index must be an integer!" << endl;
				continue;
			}else if(!validRoll(targetIndex)){
				cerr << "Index must be inputed!" << endl;
				continue;
			}else {
				for(int i = 0; i < students.size(); ++i){
					if(students[i].stdIndex == targetIndex){
						cout << "Student selected successfully!" << endl;
						cout << "Name : " << students[i].stdName << endl;
						cout << "Roll : " << students[i].stdRoll << endl;
						cout << "Class : " << students[i].stdClass << endl;
						cout << "Index : " << students[i].stdIndex << endl;
						cout << "Removing student..." << endl;
						students.erase(students.begin() + i);
						cout << "Student removed successfully!" << endl;
						break;
					}
				}
			}
		}else {
			cerr << "Invalid input" << endl;
		}
		
		ofstream myFile;
		myFile.open("data.txt");
		
		for(int i = 0; i < students.size(); ++i){
			myFile << "Name : " << students[i].stdName << "\t" << "Roll : " << students[i].stdRoll << "\t" << "Class : " << students[i].stdClass << "\t" << "Index : " << students[i].stdIndex << endl;
		}
		
		myFile.close();
	}
	
	system("pause");
	return 0;
}