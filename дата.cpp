#include <iostream>
#include <vector>
#include <fstream>
#include <string>
using namespace std;


struct Date {
	vector<unsigned int> day;
	vector<unsigned int> month;
	vector<unsigned int> year;
	
	
};



vector<string> readFile(string &path) {
	ifstream file;
	file.open(path);
	string line;
	vector<string> lines;

	if (!file.is_open()) {
		
		throw runtime_error("not open file");
	}



	while (getline(file,line)) {

		lines.push_back(line);


	}
	cout << lines.size() << endl;

	file.close();

		if (lines.size() == 0) {
			
			throw "vetor empty";

	}

	return lines;

}

int main() {
	
	string path = "C:\\Users\\Student\\source\\repos\\TextFile1.txt";

	readFile(path);

}