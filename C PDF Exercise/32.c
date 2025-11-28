/*
과제 32 : 세계 주요 도시의 현재 시간
<목표> 프로그램을 실행하면 컴퓨터에 설정된 현재시간을 local time으로 하여 [표 1] 또는 [표 2]를
기준으로 세계 주요 도시의 시간을 오른쪽과 같이 출력하되 변화하는 시간을 동적으로 출력하고,
임의키를 누르면 종료하도록 작성한다.

작성자 : 최주영
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>
#include <windows.h>

typedef struct {
    char* name;
    int time_diff;
} City;

int main() 
{
    City cities[] = {
        {"Seoul", 0},
        {"Beijing", -1},
        {"Berlin", -8},
        {"London", -9},
        {"New York", -14},
        {"LA", -17}
    };
    int city_count = sizeof(cities) / sizeof(cities[0]);

    time_t timer;
    struct tm* t;

    while (1) {
        if (_kbhit()) {
            _getch();
            break;
        }

        time(&timer);

        system("cls");
        printf("세계 시간\n");

        for (int i = 0; i < city_count; i++) {
            time_t city_timer = timer + (cities[i].time_diff * 3600);
            char* time_str = ctime(&city_timer);
            time_str[24] = '\0';

            printf("%-10s : %s\n", cities[i].name, time_str);
        }

        printf("\n아무키나 누르면 종료합니다.");
        Sleep(1000);
    }

    return 0;
}

/*
<구현결과>
세계 시간
Seoul      : Wed May 02 10:36:17 2007
Beijing    : Wed May 02 09:36:17 2007
Berlin     : Wed May 02 02:36:17 2007
London     : Wed May 02 01:36:17 2007
New York   : Tue May 01 20:36:17 2007
LA         : Tue May 01 17:36:17 2007
*/