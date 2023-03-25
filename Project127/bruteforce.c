#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void bruteforce() {
	for (int g = 0; g < 1; g++) {
		char bruteF[9];
		memset(bruteF, 0x00, sizeof(bruteF));
		printf("%d자리=====================\n", g + 4);

		int asciisum = 0;

		//printf("%d", asciisum);
		while (asciisum<= (int)pow(94,g+4)-1) {

			
			for (int i = 0; i < g + 4; i++) {
				bruteF[g+3-i] =33+ (asciisum % (int)pow(94, i+1))/(int)pow(94, i);
			}
			printf("%s\n", bruteF);

			asciisum = asciisum + 1;
		}

	}
}

void generatePassword() {
	printf("\n숫자 비밀번호 생성\n");
	//4-8자리
	for (int g = 0; g < 5; g++) {
		//10개씩
		for (int h = 0; h < 10; h++) {
			char password[9];
			memset(password, 0x00, sizeof(password));
			for (int i = 0; i < g + 4;i++) {
				char c = (rand() % 10) + 48;

				password[i] = c;
			}
			printf("%s\n", password);
		}
	}

	printf("\n문자 비밀번호 생성\n");
	for (int g = 0; g < 5; g++) {
		for (int h = 0; h < 10; h++) {
			char password[9];
			memset(password, 0x00, sizeof(password));
			for (int i = 0; i < g + 4; i++) {
				int isUp = (rand() % 2);
				if (isUp == 0) {
					char c =(rand()%26)+65;
					password[i] = c;
				}
				else {
					char c = (rand() % 26) + 97;
					password[i] = c;
				}

			}
			printf("%s\n", password);
		}
	}

	printf("\n특수문자 비밀번호 생성\n");
	//특수문자 비밀번호 생성
	for (int g = 0; g < 5; g++) {
		for (int h = 0; h < 10; h++) {
			char password[9];
			memset(password, 0x00, sizeof(password));
			for (int i = 0; i < g + 4; i++) {
				char c = (rand() % 32) +33;
				if (c > 60) {
					c = c + 62;
				}
				else if (c > 54) {
					c = c + 36;
				}
				else if (c > 47) {
					c = c + 10;
				}
			
				password[i] = c;
			}
			printf("%s\n", password);
		}
	}

	printf("\n숫자, 특수문자 비밀번호 생성\n");
	//숫자, 특수 문자 비밀번호 생성
	for (int g = 0; g < 5; g++) {
		for (int h = 0; h < 10; h++) {
			char password[9];
			memset(password, 0x00, sizeof(password));
			for (int i = 0; i < g + 4; i++) {
				char c = (rand() % 42) + 33;
				if (c > 70) {
					c = c + 52;
				}
				else if (c > 64) {
					c = c + 26;
				}

				password[i] = c;
			}
			printf("%s\n", password);
		}
	}

	printf("\n숫자, 문자 비밀번호 생성\n");
	//숫자, 문자 비밀번호 생성
	for (int g = 0; g < 5; g++) {
		for (int h = 0; h < 10; h++) {
			char password[9];
			memset(password, 0x00, sizeof(password));
			for (int i = 0; i < g + 4; i++) {
				char c = (rand() % 62) + 48;
				if (c >83 ) {
					c = c + 13;
				}
				else if (c > 57) {
					c = c + 7;
				}

				password[i] = c;
			}
			printf("%s\n", password);
		}
	}

	printf("\n문자, 특수문자 비밀번호 생성\n");
	//문자, 특수문자 비밀번호 생성
	for (int g = 0; g < 5; g++) {
		for (int h = 0; h < 10; h++) {
			char password[9];
			memset(password, 0x00, sizeof(password));
			for (int i = 0; i < g + 4; i++) {
				char c = (rand() % 84) + 33;
				if (c > 47) {
					c = c + 10;
				}

				password[i] = c;
			}
			printf("%s\n", password);
		}
	}

	printf("\n문자, 특수문자 비밀번호 생성\n");
	//문자, 특수문자 비밀번호 생성
	for (int g = 0; g < 5; g++) {
		for (int h = 0; h < 10; h++) {
			char password[9];
			memset(password, 0x00, sizeof(password));
			for (int i = 0; i < g + 4; i++) {
				char c = (rand() % 94) + 33;
				password[i] = c;
			}
			printf("%s\n", password);
		}
	}
}

int main(void) {
	//generatePassword();
	bruteforce();
}