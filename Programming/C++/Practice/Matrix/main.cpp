#include <iostream>
#include <vector>
#include <cstdlib>

using namespace std;

int main(){
	
	int matrix[4][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}, {10, 11, 12}};
	int row = 4;
	int col = 3;
	int targetValue;
	cout << "Enter target value : " << endl;
	cin >> targetValue; cin.ignore();
	
	for(int i = 0; i < row; ++i){
		for(int j = 0; j < col; ++j){
			if(matrix[i][j] == targetValue){
				cout << "Target found at" << endl;
				cout << "Row : " << i << endl;
				cout << "Column : " << j << endl;
				system("pause");
				return 0;
			}
		}
	}
	cout << "Target not found" << endl;
	system("pause");
	return 0;
}