#include <iostream>
#include <vector>
#include <fstream>
#include <string>
using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

bool parseDate(const string& str, Date& date) {
    if (str.size() != 10) return false;
    if (str[2] != '.' || str[5] != '.') return false;

    try {
        date.day = stoi(str.substr(0, 2));
        date.month = stoi(str.substr(3, 2));
        date.year = stoi(str.substr(6, 4));
    }
    catch (...) {
        return false;
    }

    if (date.day < 1 || date.day > 31 || date.month < 1 || date.month > 12 || date.year < 1)
        return false;

    return true;
}

int main() {
    string path = "C:\\Users\\Student\\source\\repos\\TextFile1.txt";
    ifstream file(path);

    if (!file.is_open()) {
        cout << "Cannot open file" << endl;
        return 1;
    }

    vector<Date> dates;
    string line;
    while (getline(file, line)) {
        Date d;
        if (parseDate(line, d)) {
            dates.push_back(d);
        }
        else {
            cout << "Invalid date format: " << line << endl;
        }
    }

    cout << "Read " << dates.size() << " valid dates." << endl;
    file.close();

    for (const auto& d : dates) {
        cout << d.day << "." << d.month << "." << d.year << endl;
    }

    return 0;
}
