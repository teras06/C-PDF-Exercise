/*
*과제 14번 :　수도 요금 청구서
<목표> 세대당 월 평균 사용량(m3)에 따른 수도 요금 청구서를 출력하는 프로그램을 작성한다. 
월 사용량(m3)은 전체 사용량을 세대수로 나눈 월 평균 사용량으로 계산하며, 평균 사용량에 대한 요율표를 기준으로 수도 요금 청구서를 출력한다.

작성자 : 김영재
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() 
{
    int total_usage, households;
    double avg_usage;

    int usage_fee = 0;
    int base_fee = 1080;
    int water_supply_fee = 0;
    int sewage_fee = 0;
    int water_tax = 0;
    int total_bill = 0;

    printf("수도요금 청구서 출력 program\n\n");
    printf("수도사용량(m3)을 입력하고 Enter>");
    scanf("%d", &total_usage);
    printf("세대수를 입력하고 Enter>");
    scanf("%d", &households);

    avg_usage = (double)total_usage / households;
    avg_usage = (int)(avg_usage * 10) / 10.0;

    double temp_usage = avg_usage;
    double calc_fee = 0;

    if (temp_usage <= 30) 
    {
        calc_fee = temp_usage * 320;
    }
    else if (temp_usage <= 40) 
    {
        calc_fee = (30 * 320) + (temp_usage - 30) * 510;
    }
    else if (temp_usage <= 50) 
    {
        calc_fee = (30 * 320) + (10 * 510) + (temp_usage - 40) * 570;
    }
    else 
    {
        calc_fee = (30 * 320) + (10 * 510) + (10 * 570) + (temp_usage - 50) * 790;
    }

    usage_fee = (int)calc_fee * households;
    water_supply_fee = base_fee + usage_fee;

    temp_usage = avg_usage;
    double calc_sewage = 0;

    if (temp_usage <= 30) 
    {
        calc_sewage = temp_usage * 160;
    }
    else if (temp_usage <= 50) 
    {
        calc_sewage = (30 * 160) + (temp_usage - 30) * 380;
    }
    else 
    {
        calc_sewage = (30 * 160) + (20 * 380) + (temp_usage - 50) * 580;
    }
    sewage_fee = (int)calc_sewage * households;

    water_tax = (int)(avg_usage * 130 * households);

    total_bill = water_supply_fee + sewage_fee + water_tax;

    printf("\n수도요금 청구서\n\n");
    printf("평균사용 : %10.1fm3\n", avg_usage);
    printf("총세대수 : %10d세대\n\n", households);

    printf("사용요금 : %10d원\n", usage_fee);
    printf("기본요금 : %10d원\n", base_fee);
    printf("상수요금 : %10d원\n", water_supply_fee);
    printf("하수요금 : %10d원\n", sewage_fee);
    printf("물부담금 : %10d원\n", water_tax);
    printf("납부요금 : %10d원\n", total_bill);

    return 0;
}

/*
<구현결과>
수도요금 청구서 출력 program

수도사용량(m3)을 입력하고 Enter>45
세대수를 입력하고 Enter>1

수도요금 청구서

평균사용 :       45.0m3
총세대수 :          1세대

사용요금 :      17550원
기본요금 :       1080원
상수요금 :      18630원
하수요금 :      10500원
물부담금 :       5850원
납부요금 :      34980원
*/