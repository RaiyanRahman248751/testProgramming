#include <iostream>
#include <SQLiteCpp/SQLiteCpp.h>
#include <include/tools>

using namespace std;
using namespace SQLite;

void addStudent(){
	string sName = "";
	int sRoll = -1;
	int sClass = -1;
	string sSection = "";
	string sVersion = "";
	clearScreen();
	
	cout << "======================== Add student ========================" << endl;
	cout << "1. Student name should contain at least a character" << endl;
}

void viewAllStudent(){
	//code
}
void searchStudent(){
	//code
}
void updateStudentsInfo(){
	//code
}
void removeStudent(){
	//code
}
void moreOptions(){
	//code
}
void exit(){
	//code
}

int main()
{
	Database db("studentMS.db", OPEN_READWRITE | OPEN_CREATE);
	string query = "CREATE TABLE IF NOT EXISTS students ( ID INTEGER PRIMARY KEY AUTOINCREMENT, Name VARCHAR(30) NOT NULL, Roll INTEGER NOT NULL, Class INTEGER NOT NULL, Section VARCHAR(20) NOT NULL, Version VARCHAR(20) NOT NULL);";
	db.exec(query);
	
	while (true) {
		clearScreen();
		cout << TITLE << "======================== Student Management System ========================" << RESET << endl;
		cout << NUM << "                              1.  " << RESET << NAME << "Add student                              " << RESET << endl;
		cout << NUM << "                          2.  " << RESET << NAME << "View  all  students                          " << RESET << endl;
		cout << NUM << "                             3. " << RESET << NAME << "Search student                             " << RESET << endl;
		cout << NUM << "                          4. " << RESET << NAME << "Update students info                          " << RESET << endl;
		cout << NUM << "                             5. " << RESET << NAME << "Remove student                             " << RESET << endl;
		cout << NUM << "                              6. " << RESET << NAME << "More options                              " << RESET << endl;
		cout << NUM << "                                  0. " << RESET << NAME << "Exit                                  " << RESET << endl;
		
		int option = -1;
		cout << PROMPT << "Enter your choice : " << RESET << endl;
		cin >> option;
		
		if(cin.fail() || option == -1){
			clearInput();
			cerr << ERR << "Invalid input!" << RESET << endl;
			pause();
		}
		else {
			ignoreNL();
			if (option == 1) { addStudent(); pause(); }
			else if (option == 2) { cout << option << endl; pause(); }
			else if (option == 3) { cout << option << endl; pause(); }
			else if (option == 4) { cout << option << endl; pause(); }
			else if (option == 5) { cout << option << endl; pause(); }
			else if (option == 6) { cout << option << endl; pause(); }
			else if (option == 0) { cout << option << endl; pause(); }
			else { cerr << ERR << "Invalid input!" << RESET << endl; pause(); }
		}
	}
	
	pause();
}