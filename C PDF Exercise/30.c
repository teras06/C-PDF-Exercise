/*
과제30: 주민등록번호를 이용한 생년월일, 성별, 띠 그리고 만 나이 계산

<목표> 주민등록번호 13자리를 '-' 없이 입력받아 생년월일과 성별, 띠를 계산하고, 컴퓨터에 설정된 
현재 연월일을 기준으로 만 나이를 계산하여 출력하는 프로그램을 각각 함수로 작성한다.

작성자: 김영재
*/


#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>

#define LEN 14

typedef struct date {
    int year;
    int month;
    int day;
} DATE;

void set_as_today(DATE* d);

int main()
{
    DATE today;
    set_as_today(&today);

    printf("생년월일과 성별, 띠, 만나이계산\n\n");
    printf("주민 등록번호 13자리 빈칸없이 입력하고 Enter\n");
    printf("주민번호>");

    int num[LEN];
    char ch;
    int i;

    for (i = 0; i < LEN - 1; i++)
    {
        ch = _getch();

        if (ch >= '0' && ch <= '9')
        {
            num[i] = ch - '0';

            if (i < 6)
            {
                printf("%c", ch);
                if (i == 5)
                {
                    printf("-");
                }
            }
            else
            {
                printf("*");
            }
        }
        else if (i > 0 && (ch == '\b' || ch == 127))
        {
            i--;
            printf("\b \b");
            if (i == 6)
            {
                printf("\b \b");
            }
            i--;
        }
        else
        {
            i--;
        }
    }

    printf("\n\n현재 연월일: %d년%d월%d일\n", today.year, today.month, today.day);

    int year_f = 0;
    int gender_digit = num[6];

    if (gender_digit == 1 || gender_digit == 2 || gender_digit == 5 || gender_digit == 6)
    {
        year_f = 1900;
    }
    else if (gender_digit == 3 || gender_digit == 4 || gender_digit == 7 || gender_digit == 8)
    {
        year_f = 2000;
    }
    else
    {
        year_f = 1800;
    }

    int birth_year = year_f + (num[0] * 10 + num[1]);
    int birth_month = num[2] * 10 + num[3];
    int birth_day = num[4] * 10 + num[5];

    const char* gender = (gender_digit % 2 != 0 ? "남성" : "여성");

    const char* zodiacs[] = { "원숭이", "닭", "개", "돼지", "쥐", "소", "호랑이", "토끼", "용", "뱀", "말", "양" };
    const char* zodiac = zodiacs[birth_year % 12];

    int age = today.year - birth_year;
    if (today.month < birth_month || (today.month == birth_month && today.day < birth_day))
    {
        age--;
    }

    printf("생년월일   : %d년%02d월%02d일\n", birth_year, birth_month, birth_day);
    printf("성별       : %s\n", gender);
    printf("띠         : %s띠\n", zodiac);
    printf("만나이     : %d세\n", age);

    return 0;
}

void set_as_today(DATE* d)
{
    time_t now = time(NULL);
    struct tm* t = localtime(&now);

    d->year = t->tm_year + 1900;
    d->month = t->tm_mon + 1;
    d->day = t->tm_mday;
}

/*
<구현결과>
생년월일과 성별, 띠, 만나이 계산

주민 등록번호 13자리 빈칸없이 입력하고 Enter
주민번호>870617-*******

현재 연월일 : 2025년 11월 19일
생년월일    : 1987년 06월 17일
성별        : 남성
띠          : 토끼띠
만나이      : 38세
*/