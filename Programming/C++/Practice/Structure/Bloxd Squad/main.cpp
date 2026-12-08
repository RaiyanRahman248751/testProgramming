#include <iostream>
#include <cstdlib>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct SQUAD {
	string squadName;
	vector<string> members;
	int totalWins;
};

int main(){
	
	vector<string> m;
	int n;
	
	cout << "Enter the number of members : " << endl;
	cin >> n;
	cin.ignore();
	
	for(int i = 0; i < n; ++i){
		string name;
		cout << "Enter " << (i+1) << "th member's name : " << endl;
		getline(cin, name);
		m.push_back(name);
	}
	
	SQUAD mySquad;
	mySquad.squadName = "vectorSquad";
	mySquad.members = m;
	mySquad.totalWins = 42;
	
	cout << "-------Squad Data-------" << endl;
	cout << "Squad Name : " << mySquad.squadName << endl;
	cout << "Squad Members : " << endl;
	
	for(int i = 0; i < n; ++i){
		cout << mySquad.members[i] << endl;
	}
	cout << "Squad Total Wins : " << mySquad.totalWins << endl;
	
	system("pause");
	return 0;
}