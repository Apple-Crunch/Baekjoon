#include <iostream>
#include <vector>
using namespace std;
int num[100001]; // 1 ~ index까지의 전체 합이 담길 벡터
int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int N, M, n, i, j;
	cin >> N >> M; // 문제의 N, M 입력
	for (i = 0; i < N; i++) {
		cin >> n;
		if (i == 0) num[i] = n; // 첫 숫자는 그대로 담기
		else num[i] = num[i - 1] + n; // 두 번째 숫자부터는 이전 인덱스까지 합(이러면 1 ~ i-1까지의 합 전부가 한 자리에 담김)
	}
	for (int x = 0; x < M; x++) {
		cin >> i >> j;
		// 0 - based index
		if (i >= 2) // i가 2 이상이면 j까지의 합 - i-1까지의 합이면 부분합 구할 수 있음
			cout << num[j - 1] - num[i - 2] << "\n";
		else // i가 1이라는 것은 그냥 j번째 수 꺼내면 가능
			cout << num[j - 1] << "\n";
	}
	return 0;
}