#include <stdio.h>
#pragma warning(disable:4996)
#define TICKETPRICE 3500

int checkData(int ticket, const int money[]);
int calcPay(const int money[], const int unit[], int ticket, int* input, int* pay);
int calcChange(int input, int pay, const int money[], int money_db[], const int unit[]);

int main() {
	int ticket, change, input, pay;
	int money[5];
	const int unit[5] = { 50000, 10000, 5000, 1000, 500 };
	int money_db[5] = { 0, 10, 10, 10, 10 };

	while (1) {
		printf("발급할 식권 개수 입력(1~10개, 종료: 0): ");
		scanf("%d", &ticket);

		if (ticket == 0) {
			break;
		}

		printf("투입할 화폐별 개수(5만원 만원 5천원 천원 5백원 공백으로 띄워서 입력): ");
		scanf("%d %d %d %d %d", &money[0], &money[1], &money[2], &money[3], &money[4]);

		if (!checkData(ticket, money)) {
			continue;
		}

		if (!calcPay(money, unit, ticket, &input, &pay)) {
			continue;
		}

		change = calcChange(input, pay, money, money_db, unit);
		if (change != -1) {
			printf("정상처리되었습니다.\n");
			printf("식권 %d개 출력합니다.\n", ticket);
			printf("거스름돈은 %d원입니다.\n", change);
		}
		else {
			printf("죄송합니다. 자판기에 돈이 없어 거슬러줄 수 없습니다. 환불해 드리겠습니다.\n");
		}
	}

	printf("프로그램을 종료합니다.\n");
	return 0;
}

// 1.0
int checkData(int ticket, const int money[]) {
	if (ticket > 10 || ticket <= 0) {
		printf("식권은 1~10개까지만 가능합니다.\n");
		return 0;
	}
	for (int i = 0; i < 5; i++) {
		if (money[i] < 0) {
			printf("투입된 화폐 개수를 잘못 입력하셨습니다.\n");
			return 0;
		}
	}
	return 1;
}

// 2.0
int calcPay(const int money[], const int unit[], int ticket, int* input, int* pay) {
	*input = 0;
	*pay = ticket * TICKETPRICE;

	for (int i = 0; i < 5; i++) {
		*input += money[i] * unit[i];
	}

	if (*pay > *input) {
		printf("투입된 돈이 부족합니다.\n");
		return 0;
	}

	return 1;
}

// 3.0
int calcChange(int input, int pay, const int money[], int money_db[], const int unit[]) {
	int c = input - pay;
	int remain = c;
	int temp_db[5];

	for (int i = 0; i < 5; i++) {
		temp_db[i] = money_db[i] + money[i];
	}

	for (int i = 0; i < 5; i++) {
		int need = remain / unit[i];
		int give = (need <= temp_db[i]) ? need : temp_db[i];

		temp_db[i] -= give;
		remain -= give * unit[i];
	}
	if (remain == 0) {
		for (int i = 0; i < 5; i++) {
			money_db[i] = temp_db[i];
		}
		return c;
	}
	return -1;
}
