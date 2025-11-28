/*
*과제15: 도량형 환산
<목표> 거리에 대한 값과 단위가 입력되면 다음의 도량형 환산표를 기준으로 하여 나머지 단위의 환산 값들을 단위와 함께 출력하는 프로그램을 작성한다.

작성자 : 김영재
*/


#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() 
{
    double input_value;
    int unit_choice;
    double base_cm_value;

    char* unit_names[] = {
        "센티미터", "미터", "킬로미터",
        "인치", "피트", "야드", "마일",
        "자(척)", "간", "리"
    };

    double conversion_factors[] = {
        1.0,
        100.0,
        100000.0,
        2.54,
        30.48,
        91.44,
        160934.4,
        30.30303,
        181.81818,
        39272.72727
    };

    int total_units = 10;

    printf("도량형환산프로그램\n\n");

    printf("환산값을입력: ");
    if (scanf("%lf", &input_value) != 1) 
    {
        return 1;
    }

    printf("\n단위번호\n\n");
    for (int i = 0; i < total_units; i++) 
    {
        printf("%d:%-10s ", i, unit_names[i]);
        if ((i + 1) % 3 == 0) printf("\n");
    }

    printf("\n\n단위번호선택: ");
    if (scanf("%d", &unit_choice) != 1) 
    {
        return 1;
    }

    if (unit_choice < 0 || unit_choice >= total_units) 
    {
        return 1;
    }

    base_cm_value = input_value * conversion_factors[unit_choice];

    printf("\n");
    for (int i = 0; i < total_units; i++) 
    {
        double result = base_cm_value / conversion_factors[i];
        printf("%10s %15.3f\n", unit_names[i], result);
    }

    return 0;
}

/*
<구현결과>
도량형 환산 프로그램

환산값을 입력 : 1

단위번호

0:센티미터   1:미터       2:킬로미터
3:인치       4:피트       5:야드
6:마일       7:자(척)     8:간
9:리


단위번호 선택 : 2

  센티미터      100000.000
      미터        1000.000
  킬로미터           1.000
      인치       39370.079
      피트        3280.840
      야드        1093.613
      마일           0.621
    자(척)        3300.000
        간         550.000
        리           2.546
*/