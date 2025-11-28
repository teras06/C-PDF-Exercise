/*
과제 40 : 동전 던지기 모의실험
<목표> 동전 던지기를 n번(n<=1,000,000) 시행하는 모의실험을 하여 앞면과 뒷면이 나온 횟수를 누적하고 확률을 계산하는 프로그램을 작성한다.

작성자 : 이호준
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int n, i;
    int front_cnt = 0;
    int rear_cnt = 0;
    int rand_val;

    srand((unsigned int)time(NULL));

    printf("동전던지기 모의실험\n\n");
    printf("시행횟수 입력(최대 1,000,000):>");
    if (scanf("%d", &n) != 1) return 0;

    printf("총 시행횟수 : %d\n\n", n);

    for (i = 0; i < n; i++)
    {
        rand_val = rand();
        if (rand_val % 2 == 0)
        {
            rear_cnt++;
        }
        else
        {
            front_cnt++;
        }
    }

    printf("뒷면 : (Prob: %.6lf),(tot: %d)\n", (double)rear_cnt / n, rear_cnt);
    printf("앞면 : (Prob: %.6lf),(tot: %d)\n", (double)front_cnt / n, front_cnt);

    return 0;
}

/*
<구현결과>
동전던지기 모의실험

시행횟수 입력(최대 1,000,000) :> 1000000
총 시행횟수 : 1000000

뒷면 : (Prob : 0.499994), (tot : 499994)
앞면 : (Prob : 0.500006), (tot : 500006)
*/
