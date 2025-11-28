/*
* 과제 18번 : 한 자리 디지털 숫자 출력
<목표> 임의의 정수형 숫자를 입력하면 다음과 같은 디지털 숫자로 변환하여 출력하는 프로그램을 작성한다. 입력할 숫자는 0~9 사이의 양의 정수로 가정한다.

작성자 : 권용준
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() 
{
    int input;
    int i, j;
    int* num_arr;

    int zero[15] = { 1,1,1, 1,0,1, 1,0,1, 1,0,1, 1,1,1 };
    int one[15] = { 0,1,0, 0,1,0, 0,1,0, 0,1,0, 0,1,0 };
    int two[15] = { 1,1,1, 0,0,1, 1,1,1, 1,0,0, 1,1,1 };
    int three[15] = { 1,1,1, 0,0,1, 1,1,1, 0,0,1, 1,1,1 };
    int four[15] = { 1,0,1, 1,0,1, 1,1,1, 0,0,1, 0,0,1 };
    int five[15] = { 1,1,1, 1,0,0, 1,1,1, 0,0,1, 1,1,1 };
    int six[15] = { 1,0,0, 1,0,0, 1,1,1, 1,0,1, 1,1,1 };
    int seven[15] = { 1,1,1, 0,0,1, 0,0,1, 0,0,1, 0,0,1 };
    int eight[15] = { 1,1,1, 1,0,1, 1,1,1, 1,0,1, 1,1,1 };
    int nine[15] = { 1,1,1, 1,0,1, 1,1,1, 0,0,1, 0,0,1 };

    printf("디지털 숫자 출력 프로그램\n");
    printf("0부터 9까지 한자리 정수만 입력\n\n");
    printf("숫자입력: ");
    scanf("%d", &input);
    printf("\n");

    switch (input) {
    case 0: num_arr = zero; break;
    case 1: num_arr = one; break;
    case 2: num_arr = two; break;
    case 3: num_arr = three; break;
    case 4: num_arr = four; break;
    case 5: num_arr = five; break;
    case 6: num_arr = six; break;
    case 7: num_arr = seven; break;
    case 8: num_arr = eight; break;
    case 9: num_arr = nine; break;
    default: return 0;
    }

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 3; j++) {
            if (num_arr[i * 3 + j] == 1)
                printf("#");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}

/*
<구현결과>
디지털 숫자 출력 프로그램
0부터 9까지 한자리 정수만 입력

숫자입력: 8

###
# #
###
# #
###
*/