#include <iostream>
#include <cstdio>
#include <mysql.h>
#include <vector>
#include <string>
#include <algorithm>
#include <limits>
#include <chrono>

using namespace std;
using namespace chrono_literals;

MYSQL* conn = mysql_init(nullptr);
const char* ip = "127.0.0.1";
const char* host = "root";
const char* pass = "p!00t@n";
const char* db = "studentms_db";
const char* table = "students";
int port = 3306;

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

void addStudent(){
	cout << endl;
	
	string stdName = "";
	int stdRoll = -1;
	int stdClass = -1;
	
	cout << "============= Add student =============" << endl;
	cout << "Enter student's name (name should contain at least a character) : " << endl;
	getline(cin, stdName);
	//Checking name
	if (!validName(stdName)) {
		cerr << "Invalid name! Please enter correct name." << endl;
	}else {
		cout << "Enter student's roll (integer number) : " << endl;
		cin >> stdRoll; cin.ignore(1000, '\n');
		//Checking roll
		if (!validRoll(stdRoll) || cin.fail()) {
			cin.clear(); cin.ignore(1000, '\n');
			cerr << "Invalid roll! Please enter correct roll." << endl;
		}else {
			cout << "Enter student's class (integer number) : " << endl;
			cin >> stdClass; cin.ignore(1000, '\n');
			//Checking class
			if (!validClass(stdClass) || cin.fail()) {
				cin.clear(); cin.ignore(1000, '\n');
				cerr << "Invalid class! Please enter correct class." << endl;
			}else {
				//Successfully data inputed from user. Now add to database
				//Create query
				string query = "INSERT INTO students (name, roll, class) VALUES (\'" + stdName + "\', " + to_string(stdRoll) + ", " + to_string(stdClass) + ");";
				if (mysql_query(conn, query.c_str()) == 0) {
					if(mysql_affected_rows(conn) > 0){
						cout << "Student added successfully!" << endl;
						cout << "Id (given by program unchangeable) : " << mysql_insert_id(conn) << endl;
						cout << "Name : " << stdName << endl;
						cout << "Roll : " << stdRoll << endl;
						cout << "Class : " << stdClass << endl;
					}
				}else {
					cerr << "" << endl;
					cerr << mysql_error(conn) << endl;
				}
			}
		}
	}
}
void viewAllStudent(){
	cout << "============= List of all students =============" << endl;
	if(mysql_query(conn, "SELECT * FROM students") != 0){
		cerr << mysql_error(conn) << endl;
	}
	MYSQL_RES* res = mysql_store_result(conn);
	if(res == nullptr){
		cerr << mysql_error(conn) << endl;
	}
	MYSQL_ROW row;
	int cols = mysql_num_fields(res);
	while((row = mysql_fetch_row(res))){
		cout << "ID : " << row[0] << "\t" << "Name : " << row[1] << "\t" << "Roll : " << row[2] << "\t" << "Class : " << row[3] << "\t" << endl;
	}
	mysql_free_result(res);
}
void searchStudent(){
	cout << "opt 3" << endl;
}
void updateStudent(){
	cout << "opt 4" << endl;
}
void deleteStudent(){
	cout << "opt 5" << endl;
}
void exitSystem(){
	cout << "opt 0" << endl;
}

int main(){
	mysql_real_connect(conn, ip, host, pass, db, port, nullptr, 0);
	
	cout << "========================= Student Management Student v2.00 =========================" << endl;
	cout << "1. Add student" << endl;
	cout << "2. View all student" << endl;
	cout << "3. Search student" << endl;
	cout << "4. Update student" << endl;
	cout << "5. Delete student" << endl;
	cout << "0. Exit system" << endl;
	
	while(true){
		cout << endl;
		int opt;
		cout << "Enter your choice : " << endl;
		cout << "> "; cin >> opt; cin.ignore();
		if(cin.fail()){
			cin.clear(); cin.ignore();
			cerr << "Invalid input! Please enter correct choice." << endl;
		}
		
		if (opt == 1) addStudent();
		else if (opt == 2) viewAllStudent();
		else if (opt == 3) searchStudent();
		else if (opt == 4) updateStudent();
		else if (opt == 5) deleteStudent();
		else if (opt == 0) exitSystem();
		else cout << "ERROR" << endl;
	}
	
	mysql_close(conn);
	
	return 0;
}