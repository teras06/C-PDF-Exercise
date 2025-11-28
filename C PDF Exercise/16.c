/*
과제 16 : 삼각형의 변의 길이 계산
<목표> 다음 삼각형에 대해 변 a의 길이를 계산하여 반환하는 함수 line length와 프로그램을 작성한다.

작성자 : 김영재
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

#define PI 3.14159265358979323846

double line_length(double angle_a, double angle_b, double len_c)
{
    double angle_c = 180.0 - angle_a - angle_b;

    double rad_a = angle_a * PI / 180.0;
    double rad_b = angle_b * PI / 180.0;
    double rad_c = angle_c * PI / 180.0;

    double len_b = len_c * sin(rad_b) / sin(rad_c);

    double len_a_sq = (len_b * len_b) + (len_c * len_c) - (2 * len_b * len_c * cos(rad_a));

    return sqrt(len_a_sq);
}

int main()
{
    double angle_a, angle_b, len_ab;

    printf("a의 각도를 입력하고 Enter>");
    scanf("%lf", &angle_a);

    printf("b의 각도를 입력하고 Enter>");
    scanf("%lf", &angle_b);

    printf("선분 ab의 길이를 입력하고 Enter>");
    scanf("%lf", &len_ab);

    double result = line_length(angle_a, angle_b, len_ab);

    printf("선분 a(BC)의 길이 = %f\n", result);

    return 0;
}

/*
<구현결과>
a의 각도를 입력하고 Enter > 75
b의 각도를 입력하고 Enter > 45
선분 ab의 길이를 입력하고 Enter > 4
선분 a(BC)의 길이 = 4.461420
*/