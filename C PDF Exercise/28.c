/*
* 과제 28번 - 특정일로부터 며칠 후 계산
<목표> 년월일을 입력하고 날짜 수를 입력하면 해당일로부터 며칠 후의 날짜를 계산하는 프로그램을 작성한다. 단, 특정일의 년월일은 문자열로 입력하여 처리한다.

작성자 : 이호준
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char date_str[30];
    int year, month, day, add_days;
    int m_days[13] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    char* token;

    printf("특정일로부터 며칠후 계산 program\n\n");
    printf("입력형식 : 2007.1.15\n");
    printf("날짜입력>");
    scanf("%s", date_str);

    token = strtok(date_str, ".");
    year = atoi(token);
    token = strtok(NULL, ".");
    month = atoi(token);
    token = strtok(NULL, ".");
    day = atoi(token);

    printf("며칠 후를 원하십니까? >");
    scanf("%d", &add_days);

    printf("%d.%d.%d의 %d일후는 : ", year, month, day, add_days);

    day += add_days;

    while (1) {
        int limit = m_days[month];

        if (month == 2) {
            if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
                limit = 29;
            }
        }

        if (day <= limit) break;

        day -= limit;
        month++;

        if (month > 12) {
            year++;
            month = 1;
        }
    }

    printf("%d.%d.%d\n", year, month, day);

    return 0;
}

/*
<구현결과>
특정일로부터 며칠후 계산 program

입력형식 : 2007.1.15
날짜입력>2008.3.11
며칠 후를 원하십니까? >1000
2008.3.11의 1000일후는 : 2010.12.6.
*/