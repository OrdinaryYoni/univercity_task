#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#pragma warning(disable:4996)

int gcd(int a, int b);
int lcm(int gcd, int a, int b);
bool checkData(int a, int b);

int main() {
	int a, b;
	printf("두 수를 입력(공백으로 구분): ");
	scanf("%d %d", &a, &b);
	if (checkData(a, b)) {
		exit(1);
	}
	int g = gcd(a, b);
	printf("최대공약수: %d\n", g);
	printf("최소공배수: %d", lcm(g, a, b));

	return 0;
}

bool checkData(int a, int b) {
	if (a <= 0 || b <= 0) {
		printf("양수로 입력해주세요.");
		return true;
	}
	return false;
}

int gcd(int a, int b) {
	if (b > a) {
		int tmp = a;
		a = b;
		b = tmp;
	}
	if (b == 0) return a;
	else gcd(b, a % b);
}

int lcm(int g, int a, int b) {
	return a * b / g;
}
