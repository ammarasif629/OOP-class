//#include <iostream>
//using namespace std;
//
//int main() {
//	int a = 10;
//	int& ref = a; // ref is a reference to a
//	cout << "Value of a: " << a << endl; // Output: 10
//	cout << "Value of ref: " << ref << endl; // Output: 10
//	ref = 20; // Modifying ref also modifies a
//	cout << "Value of a after modifying ref: " << a << endl; // Output: 20
//	cout << "Value of ref after modification: " << ref << endl; // Output: 20
//
//	int arr[] = { 1, 2, 3, 4, 5,6,7,8,9,10 };
//	int* p = &arr[0];
//	for (int i = 0; i < 10; i++) {
//		cout << arr[i];
//		cout << *(arr + i);
//		cout << *(p + i);
//		cout << p[i];
//		cout << endl;
//	}
//
//	return 0;
//}