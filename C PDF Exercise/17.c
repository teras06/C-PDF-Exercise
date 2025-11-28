/*
* 과제 17번 : sine과 cosine 그래프를 동시에 출력
<목표> 각도가 0도에서 360도까지 15도씩 증가할 때 함수 sine 그래프와 cosine 그래프를 하나의 좌표에 동시에 출력하는 프로그램을 작성한다.

작성자 : 최주영
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main() {
    int degree;
    double rad, sin_val, cos_val;
    int s_pos, c_pos, i;
    int center = 20;
    int scale = 15;

    for (degree = 0; degree <= 360; degree += 15) {
        rad = degree * 3.141592 / 180.0;
        sin_val = sin(rad);
        cos_val = cos(rad);

        s_pos = (int)(sin_val * scale) + center;
        c_pos = (int)(cos_val * scale) + center;

        printf("각도 %3d : ", degree);

        if (fabs(sin_val - cos_val) < 0.1) {
            for (i = 0; i < s_pos; i++) printf(" ");
            printf("*\n");
        }
        else if (cos_val < sin_val) {
            for (i = 0; i < c_pos; i++) printf(" ");
            printf("C");
            for (i = c_pos + 1; i < s_pos; i++) printf(" ");
            printf("S\n");
        }
        else {
            for (i = 0; i < s_pos; i++) printf(" ");
            printf("S");
            for (i = s_pos + 1; i < c_pos; i++) printf(" ");
            printf("C\n");
        }
    }

    return 0;
}

/*
<구현결과>

각도   0 :                     S              C
각도  15 :                        S          C
각도  30 :                            S    C
각도  45 :                               *
각도  60 :                            C    S
각도  75 :                        C          S
각도  90 :                     C             S
각도 105 :                  C                S
각도 120 :              C                  S
각도 135 :           C                   S
각도 150 :         C                  S
각도 165 :       C                S
각도 180 :       C             S
각도 195 :       C          S
각도 210 :         C    S
각도 225 :           *
각도 240 :         S    C
각도 255 :       S          C
각도 270 :       S             C
각도 285 :       S                C
각도 300 :         S                  C
각도 315 :           S                   C
각도 330 :              S                  C
각도 345 :                  S                C
각도 360 :                     S             C
*/