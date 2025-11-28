/*
* 과제8 : 비만도의 측정과 판정
<목표> 신장과 체중을 입력 자료로 하여 표준 체중, 신체질량지수와 비만도를 계산하고 각각의 비만도를 판정하는 프로그램을 작성한다.

작성자 : 권용준 
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() 
{
    float h, w, std, bmi, obesity;

    printf("신장(cm)과 체중(kg)을 입력하세요: ");
    scanf("%f %f", &h, &w);

    std = (h - 100) * 0.9;
    bmi = w / ((h / 100) * (h / 100));
    obesity = (w - std) / std * 100;

    printf("\n[처리 결과]\n");
    printf("1. 표준체중 : %.1f kg\n", std);

    printf("2. 신체질량지수 : %.1f (", bmi);
    if (bmi < 20) printf("저체중");
    else if (bmi < 25) printf("정상 체중");
    else if (bmi <= 30) printf("과체중");
    else printf("병적 비만");
    printf(")\n");

    printf("3. 비만도 : %.1f%% (", obesity);
    if (obesity < 10) printf("정상 체중");
    else if (obesity < 20) printf("과체중");
    else printf("비만");
    printf(")\n");

    return 0;
}

/*
<구현결과>
신장(cm)과 체중(kg)을 입력하세요: 172 75

1. 표준체중 : 64.8 kg
2. 신체질량지수 : 25.4 (과체중)
3. 비만도 : 15.7% (과체중)
*/