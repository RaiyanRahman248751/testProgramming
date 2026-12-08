#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <mysql.h>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main(){
	MYSQL* conn = mysql_init(nullptr);
	
	mysql_real_connect(conn, "127.0.0.1", "root", "p!00t@n", "student_db", 3306, nullptr, 0);
	
	mysql_query(conn, "SELECT* FROM students");
	
	MYSQL_RES* res = mysql_store_result(conn);
	
	MYSQL_ROW row;
	int cols = mysql_num_fields(res);
	
	while((row = mysql_fetch_row(res))){
		for(int i = 0; i < cols; ++i){
			cout << row[i] << " | ";
		}
		cout << endl;
	}
	
	system("pause");
	return 0;
}