/*
* 과제12 : 승용차 세금 계산
<목표> 승용차에 대한 승용 세율 [표 1]과 세금 할인율 [표 2], 그리고 세금 계산 방법에 의해 승용차의 배기량(cc)과 구입 후 
경과 년을 입력하면 자동차세금을 출력하는 프로그램을 작성한다.

작성자 : 권용준
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int cc, year, rate;
    float disc;

    printf("배기량(cc)과 경과년도를 입력: ");
    scanf("%d %d", &cc, &year);

    if (cc <= 800) rate = 104;
    else if (cc <= 1000) rate = 130;
    else if (cc <= 1600) rate = 182;
    else if (cc <= 2000) rate = 260;
    else rate = 286;

    if (year < 3) disc = 1.0;
    else if (year >= 12) disc = 0.5;
    else disc = (110 - 5 * year) / 100.0;

    printf("세금 = %d * %d * %.2g\n", cc, rate, disc);
    printf("       = %.0f (원)\n", cc * rate * disc);

    return 0;
}

/*
<구현결과>
배기량(cc)과 경과년도를 입력 : 2000 6
세금 = 2000 * 260 * 0.8
= 416000 (원)
*/
