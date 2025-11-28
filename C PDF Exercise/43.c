/*
과제 43 : 발 크기에 대한 통계 조사
<목표> 30명에 대해 발 크기(cm)를 조사하여 평균과 표준편차를 계산하고, 구간의 개수를 10으로 하여 빈도수와 수평 막대그래프를 출력한다.

작성자 : 권용준
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main()
{
    int data[30] = {
        265, 270, 290, 280, 275, 270, 240, 290, 280, 285,
        275, 270, 280, 280, 290, 185, 190, 200, 210, 250,
        270, 260, 295, 240, 230, 260, 270, 280, 280, 250
    };
    int i, j;
    int min, max, range, interval;
    int frequency[10] = { 0 };
    double sum = 0.0, avg, variance = 0.0, std_dev;

    printf("발 크기 데이터\n");
    for (i = 0; i < 30; i++)
    {
        printf("%d ", data[i]);
        if ((i + 1) % 10 == 0)
            printf("\n");
        sum += data[i];
    }

    avg = sum / 30;

    for (i = 0; i < 30; i++)
    {
        variance += pow(data[i] - avg, 2);
    }
    std_dev = sqrt(variance / 30);

    min = data[0];
    max = data[0];
    for (i = 1; i < 30; i++)
    {
        if (data[i] < min) min = data[i];
        if (data[i] > max) max = data[i];
    }

    range = max - min;
    interval = range / 10;

    for (i = 0; i < 30; i++)
    {
        int idx = (data[i] - min) / interval;
        if (idx >= 0 && idx < 10)
        {
            frequency[idx]++;
        }
    }

    printf("\n통계결과\n");
    printf("평균 : %.3lf\n", avg);
    printf("표준편차 : %.4lf\n", std_dev);

    printf("\n수평 막대그래프\n");
    printf("최소값 : %3d, 최대값 : %3d\n", min, max);
    printf("범위   : %3d\n", interval);

    for (i = 0; i < 10; i++)
    {
        int start = min + (i * interval);
        int end = start + interval;

        printf("%d-%d(%2d) : ", start, end, frequency[i]);
        for (j = 0; j < frequency[i]; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}

/*
<구현결과>
발 크기 데이터
265 270 290 280 275 270 240 290 280 285
275 270 280 280 290 185 190 200 210 250
270 260 295 240 230 260 270 280 280 250

통계결과
평균 : 260.333
표준편차 : 29.6910

수평 막대그래프
최소값 : 185, 최대값 : 295
범위   : 11
185-196( 2) : **
196-207( 1) : *
207-218( 1) : *
218-229( 0) :
229-240( 1) : *
240-251( 4) : ****
251-262( 2) : **
262-273( 6) : ******
273-284( 8) : ********
284-295( 4) : ****
*/