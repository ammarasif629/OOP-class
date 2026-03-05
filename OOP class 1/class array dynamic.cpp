//#include <iostream>
//using namespace std;
//
//class set {
//	double* elements;
//	int size;
//public:
//	set() {
//		elements = nullptr;
//		size = 0;
//	}
//	set(set& copy) {
//		size = copy.size;
//		elements = new double[size];
//		for (int i = 0; i < size; i++) {
//			elements[i] = copy.elements[i];
//		}
//	}
//	set(set&& mCopy) {
//		size = mCopy.size;
//		elements = mCopy.elements;
//		mCopy.elements = nullptr;
//	}
//	set& operator=(set& s) {
//		if (this != &s) {
//			if (elements != nullptr) {
//				size = s.size;
//				elements = new double[size];
//				for (int i = 0; i < size; i++) {
//					elements[i] = s.elements[i];
//				}
//				return *this;
//
//			}
//		}
//	}
//	void Input() {
//		cout << "enter size of set";
//		cin >> size;
//		elements = new double[size];
//		for (int i = 0; i < size; i++) {
//			cout << "enter element " << i + 1 << ":";
//			cin >> elements[i];
//		}
//	}
//	void output() {
//		cout << "{ ";
//		for (int i = 0; i < size; i++) {
//			cout << elements[i] <<", ";
//		}
//		cout << " }" << endl;
//	}
//	set inersection(set s) {
//		int count = 0, i, j, k;
//		for (i = 0; i < size; i++) {
//			for (j = 0; j < s.size; j++) {
//				if (elements[i] == s.elements[j]) {
//					count++;
//					break;
//				}
//			}
//		}
//		set res;
//		res.size = count;
//		res.elements = new double[res.size];
//		k = 0;
//		for (i = 0; i < size; i++) {
//			for (j = 0; j < s.size; j++) {
//				if (elements[i] == s.elements[j]) {
//					res.elements[k++] = elements[i];
//					break;
//				}
//			}
//		}
//		return res;
//	}
//	~set() {
//		delete[] elements;
//	}
//};
//int main() {
//	set s1,s2;
//	s1.Input();
//	s1.output();
//	s2.Input();
//	s2.output();
//	set s3 = s1.inersection(s2); // whenever a copy is made copy constructor will be called
//	s3.output();
//}