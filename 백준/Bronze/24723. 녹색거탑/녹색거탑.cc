#include <iostream>

using namespace std;

int main() {
	ios_base::sync_with_stdio(false); // C, C++의 입출력 동기화 해제
	cin.tie(nullptr);

	int N, sum = 1;
	cin >> N;
	for (int i = 0; i < N; i++)
		sum *= 2;
	cout << sum;
	return 0;
}