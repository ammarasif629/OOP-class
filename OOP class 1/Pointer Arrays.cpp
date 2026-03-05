//#include <iostream>
//using namespace std;
//
//void MatMulti(int** m1, int r, int c, int** m2, int r2, int c2) {
//	int** m3 = new int* [r];
//	for (int i = 0; i < r; i++) {
//		m3[i] = new int[c2];
//	}
//	for (int i = 0; i < r; i++) {
//		for (int j = 0; j < c2; j++) {
//			m3[i][j] = 0;
//			for (int k = 0; k < c; k++) {
//				m3[i][j] += m1[i][k] * m2[j][k];  
//			}
//		}
//	}
//
//
//}
//
//int main() {
//	int r, c, i, j;
//	cout << "enter num of rows" << endl;
//	cin >> r;
//	cout << "enter num of cols" << endl;
//	cin >> c;
//	double** arr2D;
//	arr2D = new double* [r];
//	for (int i = 0; i < r; i++) {
//		arr2D[i] = new double[c];
//	}
//	for (int i = 0; i < r; i++) {
//		for (int j = 0; j < c; j++) {
//			cout << "enter the " << j+1 << " value " << "of the " << i+1 << " row " << endl;
//			cin >> arr2D[i][j];
//		}
//	}
//	for (int i = 0; i < r; i++) {
//		delete[] arr2D[i];
//	}
//	delete[] arr2D;
//}