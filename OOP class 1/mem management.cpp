//#include <iostream>
//using namespace std;
//
//void grow_arr(int*&a, int n, int newn) {
//	int* temp = new int[newn];
//	for (int i = 0; i < n; i++) {
//		temp[i] = a[i];
//	}
//	delete[] a;
//	a = temp;
//}
//
//void shrink_arr(int*&a, int n, int newn) {
//	int* temp = new int[newn];
//	for (int i = 0; i < newn; i++) {
//		temp[i] = a[i];
//	}
//	delete[] a;
//	a = temp;
//}
//
//int main() {
//	int n;
//	cout << "Enter size of arr" << endl;
//	cin >> n;
//	int* a = new int[n];
//	cout << "Enter elements" << endl;
//	for (int i = 0; i < n; i++) {
//		cin >> a[i];
//	}
//	for (int i = 0; i < n; i++) {
//		cout << a[i]<<" ";
//	}
//	cout << endl;
//	cout << "do you need more mem?" << endl;
//	char response;
//	cin >> response;
//	if (response == 'y') {
//		int newn;
//		cout << "enter new size";
//		cin >> newn;
//		grow_arr(a, n, newn);
//		cout << "Enter elements" << endl;
//		for (int i = 0; i < newn-n; i++) {
//			cin >> a[n+i];
//		}
//		n = newn;
//	}
//	for (int i = 0; i < n; i++) {
//		cout << a[i] << " ";
//	}
//	cout << endl;
//	cout << "do you want less mem?" << endl;
//	char response2;
//	cin >> response2;
//	if (response2 == 'y') {
//		int newn;
//		cout << "enter new size";
//		cin >> newn;
//		shrink_arr(a, n, newn);
//		n = newn;
//	}
//	for (int i = 0; i < n; i++) {
//		cout << a[i] << " ";
//	}
//	cout << endl;
//	delete[]a;
//	return 0;
//}