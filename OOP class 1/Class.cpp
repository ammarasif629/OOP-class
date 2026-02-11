//#include <iostream>
//using namespace std;
//
//class fraction {
//private:
//	int num;
//	int denum;
//public:
//	fraction() {
//		num = 0;
//		denum = 1;
//	}
//	fraction(int n, int d) {
//		num = n;
//		denum = d;
//	}
//	void print() {
//		cout << num << "/" << denum << endl;
//	}
//	void input() {
//		cout << "enter num";
//		cin >> num;
//		cout << "enter denum";
//		cin >> denum;
//	}
//	fraction add(fraction f) {
//		int x = f.denum * num;
//		int y = f.num * denum;
//		int z = denum * f.denum;
//		fraction out(x + y, z);
//		return out;
//	}
//	void simplify() {
//		int min;
//		if (num > denum) {
//			min = denum;
//		}
//		else {
//			min = num;
//		}
//		for (int i = denum; i > 1; i--) {
//			if (num % i == 0 && denum % i == 0) {
//				num = num / i;
//				denum = denum / i;
//			}
//		}
//	}
//};
//int main() {
//	fraction f1, f2, f3;
//	fraction f4(1, 2), f5(3, 4);
//	fraction f6, f7(5, 6);
//	f1.print();
//	f2.input();
//	f2.print();
//	fraction f8= f4.add(f5);
//	f4.print();
//	f5.print();
//	f8.print();
//	f8.simplify();
//	f8.print();
//    return 0;
//}