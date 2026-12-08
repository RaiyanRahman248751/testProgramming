#include <iostream>
#include <cstdlib>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

struct BOOK {
	string title;
	int price;
};

BOOK a, b, c, d, e;

int main(){
	cout << "Enter book a's title and price : " << endl;
	getline(cin, a.title);
	cin >> a.price; cin.ignore();
	
	cout << "Enter book b's title and price : " << endl;
	getline(cin, b.title);
	cin >> b.price; cin.ignore();
	
	cout << "Enter book c's title and price : " << endl;
	getline(cin, c.title);
	cin >> c.price; cin.ignore();
	
	cout << "Enter book d's title and price : " << endl;
	getline(cin, d.title);
	cin >> d.price; cin.ignore();
	
	cout << "Enter book e's title and price : " << endl;
	getline(cin, e.title);
	cin >> e.price; cin.ignore();
	
	vector<BOOK> books = {};
	books.push_back(a);
	books.push_back(b);
	books.push_back(c);
	books.push_back(d);
	books.push_back(e);
	
	ofstream bookFile;
	bookFile.open("books.txt", ios::app);
	
	for(int i = 0; i < books.size(); ++i){
		bookFile << "Title : \t" << books[i].title << "\t\t" << "Price : \t" << books[i].price << endl;
	}
	
	cout << endl << "Information stored succesfully!" << endl;
	
	system("pause");
}