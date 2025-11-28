/*
과제 49 : 신호등 제어
<목표> 양방향의 2차선 도로에 횡단보도가 있다고 가정하고 보행신호등과 주행신호등을 제어하는 프로그램을 작성한다.

작성자 : 최주영
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h> // Sleep(), system() 함수 사용

// 신호등 상태를 출력하고 시간을 지연시키는 함수
void display_signal(double* current_time, int duration, const char* ped_signal, const char* veh_signal)
{
    // 화면 지우기
    system("cls");

    // 현재 시간 출력
    printf("%.1lf\n\n", *current_time);

    // 상단 보행자 신호
    printf("\t\t   %s\n", ped_signal);

    // 상단 도로 경계선
    printf("-------------------I---I-------------------\n");

    // 상단 차선 (오른쪽 주행 신호)
    // 차량 신호등 위치를 맞추기 위한 포맷팅
    printf("\t\t   I---I %s\n", veh_signal);

    // 중앙선
    printf("-------------------I---I-------------------\n");

    // 하단 차선 (왼쪽 주행 신호)
    // 차량 신호등 글자 수에 따라 정렬 보정 (GREEN:5, YELLOW:6, RED:3)
    if (strcmp(veh_signal, "YELLOW") == 0)
        printf("\t%s     I---I\n", veh_signal);
    else if (strcmp(veh_signal, "GREEN") == 0)
        printf("\t%s      I---I\n", veh_signal);
    else // RED
        printf("\t%s        I---I\n", veh_signal);

    // 하단 도로 경계선
    printf("-------------------I---I-------------------\n");

    // 하단 보행자 신호
    printf("\t\t   %s\n", ped_signal);

    // 지정된 시간(초) 만큼 대기 (밀리초 단위로 변환)
    Sleep(duration * 1000);

    // 시간 누적
    *current_time += duration;
}

int main()
{
    double timer = 0.0;

    // 신호등 무한 반복
    while (1)
    {
        // 처리 1: 주행신호 Green (10초), 보행신호 Don't Walk
        display_signal(&timer, 10, "Don't Walk", "GREEN");

        // 처리 2: 주행신호 Yellow (2초), 보행신호 Don't Walk
        display_signal(&timer, 2, "Don't Walk", "YELLOW");

        // 처리 3: 주행신호 Red (5초), 보행신호 Walk (보행시간)
        display_signal(&timer, 5, "Walk", "RED");
    }

    return 0;
}

/*
<구현결과>

[화면 1]
0.0

                   Don't Walk
-------------------I---I-------------------
                   I---I GREEN
-------------------I---I-------------------
        GREEN      I---I
-------------------I---I-------------------
                   Don't Walk

(10초 후)

[화면 2]
10.0

                   Don't Walk
-------------------I---I-------------------
                   I---I YELLOW
-------------------I---I-------------------
        YELLOW     I---I
-------------------I---I-------------------
                   Don't Walk

(2초 후)

[화면 3]
12.0

                   Walk
-------------------I---I-------------------
                   I---I RED
-------------------I---I-------------------
        RED        I---I
-------------------I---I-------------------
                   Walk
*/