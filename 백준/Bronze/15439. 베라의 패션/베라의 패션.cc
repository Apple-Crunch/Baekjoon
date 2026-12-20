#include <iostream>

using namespace std;

int main() {
	ios_base::sync_with_stdio(false); // C, C++의 입출력 동기화 해제
	cin.tie(nullptr);

	int N;
	cin >> N;
	// n C r 사용
	if (N == 1) cout << 0;
	else cout << N * (N - 1);
	return 0;
}