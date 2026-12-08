#include <iostream>
#include <cstdlib>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct PLAYER {
	string username;
	int level;
};

int main(){
	
	string nameOne, nameTwo;
	int levelOne, levelTwo;
	
	//first player's data input
	cout << "Enter first player's name : " << endl;
	getline(cin, nameOne);
	cout << "Enter first player's level : " << endl;
	cin >> levelOne;
	cin.ignore();
	
	//Second player's data input
	cout << "Enter second player's name : " << endl;
	getline(cin, nameTwo);
	cout << "Enter second player's level : " << endl;
	cin >> levelTwo;
	cin.ignore();
	
	PLAYER a;
	PLAYER b;
	
	a.username = nameOne;
	a.level = levelOne;
	b.username = nameTwo;
	b.level = levelTwo;
	
	cout << endl << "---Players Data---" << endl;
	cout << a.username << "\t" << a.level << endl;
	cout << b.username << "\t" << b.level << endl;
	
	system("pause");
	return 0;
}