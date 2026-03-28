#include <iostream>
#include <vector>

using namespace std;

int main() {
    int staticArr[] = { 8, 9, 7, 10, 6 };
    int size = 5;

    vector<int> grades(staticArr, staticArr + size);

    int examGrade;
    cout << "Enter the exam grade: ";
    cin >> examGrade;
    grades.push_back(examGrade);

    int testGrade;
    cout << "Enter the test grade: ";
    cin >> testGrade;
    grades.insert(grades.begin(), testGrade);

    cout << "output via [] operator: ";
    for (int i = 0; i < grades.size(); i++) {
        cout << grades[i] << " ";
    }
    cout << "output via at() method: ";
	for (int i = 0; i < grades.size(); i++) {
        cout << grades.at(i) << " ";
    }
	cout << "output via interator: ";
    for(vector <int>::iterator it = grades.begin(); it != grades.end(); ++it) {
        cout << *it << " ";
	}
    cout << endl;
	return 0;
}