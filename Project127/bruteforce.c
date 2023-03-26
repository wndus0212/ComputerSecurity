#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

char* numChar = "1234567890";
char* chrChar = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
char* spcChar = "!\"#$%&\'()*+,-./:;<=>?@[\\]^_`{|}~";

void bruteforce(char (*passwordArray)[9]) {
	printf("===========브루트포스 시작============\n");
	int getPassword = 0;
	char bruteF[9];
	for (int g = 4; g < 5; g++) {
		printf("%d자리=====================\n", g + 4);

		int asciisum = 0;

		double tmp = 1;
		for (int i = 0; i < g + 4; i++) {
			tmp = tmp * 94;
		}

		//printf("%d, %ld", asciisum,tmp-1);
		while (asciisum <= tmp - 1) {
			memset(bruteF, 0x00, sizeof(bruteF));
			for (int i = 0; i < g + 4; i++) {
				int n = 1;
				for (int j = 0; j <= i; j++) {
					n = n * 94;
				}
				bruteF[g + 3 - i] = 33 + (asciisum % n) / (n / 94);
			}
			printf( "bruteF = %s\n", bruteF);

			for (int i = 0; i < 350; i++) {
				//printf("for loop i = %d\n", i);
				//printf("for loop bruteF = %s\n", bruteF);
				//printf("for loop *(passwordArray + i) = %s\n", *(passwordArray + i));
				//printf("passwordArray = %s, bruteF = %s\n", *(passwordArray + i), bruteF);
				if (memcmp(*(passwordArray + i), bruteF, 8) == 0) {
					getPassword++;
					printf("%s 풀림!!!\t %d개 풀렸습니다\n", bruteF, getPassword);
					//exit(0);
				}
			}
			asciisum = asciisum + 1;
			//printf("getPassword:%d", getPassword);
			if (getPassword == 350) {
				printf("\n\n모든 비밀번호가 풀렸습니다.");
				break;
			}


		}
		if (getPassword == 350) {
			printf("\n\n모든 비밀번호가 풀렸습니다.");
			break;
		}

	}

}


char getPasswordChar(int type) {
	if (type == 0) {
		//숫자
		return numChar[rand() % 10];
	}
	else if (type == 1) {
		//문자
		return chrChar[rand() % 52];
	}
	else if (type == 2) {
		//특수문자
		return spcChar[rand() % 32];
	}
	else if (type == 3) {
		//숫자, 문자
		char str[63];
		memset(str, 0x00, sizeof(str));
		strcat(str, numChar);
		strcat(str, chrChar);
		return str[rand() % 62];
	}
	else if (type == 4) {
		//숫자, 특수문자
		char str[43];
		memset(str, 0x00, sizeof(str));
		strcat(str, numChar);
		strcat(str, spcChar);
		return str[rand() % 42];
	}
	else if (type == 5) {
		//문자, 특수문자
		char str[85];
		memset(str, 0x00, sizeof(str));
		strcat(str, chrChar);
		strcat(str, spcChar);
		return str[rand() % 84];
	}
	else 
		return (char)(rand() % 94) + 33;
}
char* getPassword(int type, char (* passwordArray)[9]) {
	for (int g = 0; g < 5; g++) {
		//10개씩
		for (int h = 0; h < 10; h++) {
			char password[9];
			memset(password, 0x00, sizeof(password));
			for (int i = 0; i < g + 4; i++) {
				//char c = (rand() % 10) + 48;
				//password[i] = c;

				password[i] = getPasswordChar(type);
			}
			printf("%s\n", password);
			//passwordArray[10*g+h]= password;
			//printf("%d\n", 10 * g + h);
			memcpy(*(passwordArray+(10 * g + h)), password, sizeof(password));
		}
	}
}
void generatePassword(char passwordArray[350][9]) {
	srand(time(NULL));
	for (int i = 0; i < 7; i++) {
		printf("type%d 비밀번호 생성\n", i);
		getPassword(i, &passwordArray[i * 50]);
	}
	//printf("\n숫자 비밀번호 생성\n");
	//4-8자리
	//for (int g = 0; g < 5; g++) {
	//	//10개씩
	//	for (int h = 0; h < 10; h++) {
	//		char password[9];
	//		memset(password, 0x00, sizeof(password));
	//		for (int i = 0; i < g + 4;i++) {
	//			char c = (rand() % 10) + 48;
	//			password[i] = c;
	//		}
	//		printf("%s\n", password);
	//		//passwordArray[10*g+h]= password;
	//		//printf("%d\n", 10 * g + h);
	//		memcpy(passwordArray[10 * g + h], password, sizeof(password));
	//	}
	//}

	////printf("\n문자 비밀번호 생성\n");
	//for (int g = 0; g < 5; g++) {
	//	for (int h = 0; h < 10; h++) {
	//		char password[9];
	//		memset(password, 0x00, sizeof(password));
	//		for (int i = 0; i < g + 4; i++) {
	//			int isUp = (rand() % 2);
	//			if (isUp == 0) {
	//				char c =(rand()%26)+65;
	//				password[i] = c;
	//			}
	//			else {
	//				char c = (rand() % 26) + 97;
	//				password[i] = c;
	//			}

	//		}
	//		printf("%s\n", password);
	//		//passwordArray[10 * g + h+50] = password;
	//		memcpy(passwordArray[10 * g + h + 50], password, sizeof(password));
	//	}
	//}

	//printf("\n특수문자 비밀번호 생성\n");
	////특수문자 비밀번호 생성
	//for (int g = 0; g < 5; g++) {
	//	for (int h = 0; h < 10; h++) {
	//		char password[9];
	//		memset(password, 0x00, sizeof(password));
	//		for (int i = 0; i < g + 4; i++) {
	//			char c = (rand() % 32) +33;
	//			if (c > 60) {
	//				c = c + 62;
	//			}
	//			else if (c > 54) {
	//				c = c + 36;
	//			}
	//			else if (c > 47) {
	//				c = c + 10;
	//			}
	//		
	//			password[i] = c;
	//		}
	//		printf("%s\n", password);
	//		//passwordArray[10 * g + h+100] = password;
	//		memcpy(passwordArray[10 * g + h + 100, password, sizeof(password));
	//	}
	//}

	//printf("\n숫자, 특수문자 비밀번호 생성\n");
	////숫자, 특수 문자 비밀번호 생성
	//for (int g = 0; g < 5; g++) {
	//	for (int h = 0; h < 10; h++) {
	//		char password[9];
	//		memset(password, 0x00, sizeof(password));
	//		for (int i = 0; i < g + 4; i++) {
	//			char c = (rand() % 42) + 33;
	//			if (c > 70) {
	//				c = c + 52;
	//			}
	//			else if (c > 64) {
	//				c = c + 26;
	//			}

	//			password[i] = c;
	//		}
	//		printf("%s\n", password);
	//		//passwordArray[10 * g + h+150] = password;
	//		memcpy(passwordArray[10 * g + h + 150], password, sizeof(password));
	//	}
	//}

	//printf("\n숫자, 문자 비밀번호 생성\n");
	////숫자, 문자 비밀번호 생성
	//for (int g = 0; g < 5; g++) {
	//	for (int h = 0; h < 10; h++) {
	//		char password[9];
	//		memset(password, 0x00, sizeof(password));
	//		for (int i = 0; i < g + 4; i++) {
	//			char c = (rand() % 62) + 48;
	//			if (c >83 ) {
	//				c = c + 13;
	//			}
	//			else if (c > 57) {
	//				c = c + 7;
	//			}

	//			password[i] = c;
	//		}
	//		printf("%s\n", password);
	//		//passwordArray[10 * g + h+200] = password;
	//		memcpy(passwordArray[10 * g + h + 200], password, sizeof(password));
	//	}
	//}

	//printf("\n문자, 특수문자 비밀번호 생성\n");
	////문자, 특수문자 비밀번호 생성
	//for (int g = 0; g < 5; g++) {
	//	for (int h = 0; h < 10; h++) {
	//		char password[9];
	//		memset(password, 0x00, sizeof(password));
	//		for (int i = 0; i < g + 4; i++) {
	//			char c = (rand() % 84) + 33;
	//			if (c > 47) {
	//				c = c + 10;
	//			}

	//			password[i] = c;
	//		}
	//		printf("%s\n", password);
	//		//passwordArray[10 * g + h+250] = password;
	//		memcpy(passwordArray[10 * g + h + 250], password, sizeof(password));
	//	}
	//}

	//printf("\n숫자, 문자, 특수문자 비밀번호 생성\n");
	////문자, 특수문자 비밀번호 생성
	//for (int g = 0; g < 5; g++) {
	//	for (int h = 0; h < 10; h++) {
	//		char password[9];
	//		memset(password, 0x00, sizeof(password));
	//		for (int i = 0; i < g + 4; i++) {
	//			char c = (rand() % 94) + 33;
	//			password[i] = c;
	//		}
	//		printf("%s\n", password);
	//		//passwordArray[10 * g + h+300] = password;
	//		memcpy(passwordArray[10 * g + h + 300], password, sizeof(password));
	//	}
	//}
}


int main(void) {
	char passwordArray[350][9];
	memset(passwordArray, 0x00, sizeof(passwordArray));
	generatePassword(passwordArray);
	bruteforce(passwordArray);
	

}