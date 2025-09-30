#include <iostream>
#include <cmath>

using namespace std;

int main() {
	int N;
	cout << "N = "; cin >> N;
	double S;
	S = 0;
	int k = N;
		while (k <= 19) {
			S += sqrt(pow(sin(k), 2) + pow(cos((double)N / k), 2));
			k++;
		}
		cout << "while =  " << S << endl;
		S = 0;
		k = N;
		if (N <= 19) {
			do {
				S += sqrt(pow(sin(k), 2) + pow(cos((double)N / k), 2));
				k++;
			} while (k <= 19);
		}
		cout << "do-while = " << S << endl;
		S = 0;
		for (k = N; k <= 19; k++) {
			S += sqrt(pow(sin(k), 2) + pow(cos((double)N / k), 2));
		}
		cout << "for k++ = " << S << endl;
		S = 0;
		for (k = 19; k >= N; k--) {
			S += sqrt(pow(sin(k), 2) + pow(cos((double)N / k), 2));
		}
		cout << "for k-- " << S << endl;
		return 0;
}