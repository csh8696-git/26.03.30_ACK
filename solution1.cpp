#include <string>
#include <vector>

using namespace std;

bool isPrime(long long num) {
	if (num < 2) return false;
	for (long long i = 2; i * i <= num; i++) {
		if (num % i == 0) return false;
	}
	return true;
}

int solution(int n, int k) {
	int answer = 0;

	string s = "";
	while (n > 0) {
		s = to_string(n % k) + s;
		n /= k;
	}
	string temp = "";
	for (char c : s) {
		if (c == '0') {
			if (!temp.empty()) {
				long long num = stoll(temp);
				if (isPrime(num)) answer++;
				temp = "";
			}
		}
		else {
			temp += c;
		}
	}

	if (!temp.empty()) {
		long long num = stoll(temp);
		if (isPrime(num)) answer++;
	}

	return answer;
}

// k진수 모양으로 저장할 벡터 하나 만들면 된다.
// push_back n%k, n/k 반복으로 저장.
// 0을 기점으로 수를 만들고 해당 수가 소수인지 판별해서 리턴하면 될듯.
// 9 k=3 -> 001
// 숫자 나누기는 string을 사용하는 쪽이 좋고 어차피 가장 무거운 연산은 소수 판별 구문이다.
// to_string stoll / long long을 사용하지 않으면 터진다.