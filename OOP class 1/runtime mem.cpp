//#include <iostream>
//using namespace std;
//
//void InputSet(int *s,int n) {
//
//	
//	for (int i = 0; i < n; i++) {
//		cout << "Enter element " << i + 1 << ": ";
//		cin >> s[i];
//	}
//}
//
//int* intersection(int* set1, int n1, int* set2, int n2, int &c ) {
//	for (int i = 0; i < n1; i++) {
//		for (int j = 0; j < n2; j++) {
//			if (set1[i] == set2[j]) {
//				c++;
//			}
//		}
//	}
//	int* res = new int[c];
//	int f = 0;
//	for (int i = 0; i < n1; i++) {
//		for (int j = 0; j < n2; j++) {
//			if(set1[i] == set2[j]) {
//				res[f++] = set2[j];
//			}
//		}
//	}
//	return res;
//}
//int main() {
//	/*new datatype*/
//	/*new datatype[size]*/
//	int *s1, n1, *s2, n2;
//	cout << "Enter size of set 1: ";
//	cin >> n1;
//	s1 = new int[n1];
//	InputSet(s1, n1);
//	cout << "Enter size of set 2: ";
//	cin >> n2;
//	s2 = new int[n2];
//	InputSet(s2, n2);
//	int c=0;
//	int* s3 = intersection(s1, n1, s2, n2, c);
//	for (int i = 0; i < c; i++) {
//		cout << s3[i]<<" ";
//	}
//
//	delete[] s1;
//	delete[] s2;
//	delete[] s3;
//	
//}