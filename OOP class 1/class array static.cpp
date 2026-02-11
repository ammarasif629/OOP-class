/*#include <iostream>
using namespace std;
class set {
	double elements[10];
	int size;
public:
	set() {
		size = 0;
	}
	void Input() {
		cout << "enter size of set";
		cin >> size;
		for (int i = 0; i < size; i++) {
			cout << "enter element " << i + 1 << ":";
			cin >> elements[i];
		}
	}
	void output() {
		cout << "{ ";
		for (int i = 0; i < size; i++) {
			cout << elements[i] <<", ";
		}
		cout << " }" << endl;
	}
};
int main() {
	set s1;
	s1.Input();
	s1.output();
}*/