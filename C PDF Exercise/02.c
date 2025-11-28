/*
* 과제2 :　등비수열
<목표> 각 항에 대한 일정한 비율을 곱하여 얻어지는 수열을 등비수열 또는 기하수열이라 하고 항에 곱해지는 일정한 비율을 공비라 한다. 
공비가 2인 다음의 등비수열의 대해 점화식과 일반항을 이용하여 n항까지 출력하는 함수와 프로그램을 작성한다.

작성자 : 최주영
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

void assingment_02();

int main()
{
    assingment_02();

    return 0;
}


void assingment_02()
{
    int n, i;
    long long term;

    printf("출력할 항의 개수입력 후 Enter>");
    scanf("%d", &n);

    printf("점화식\n");

    term = 1;

    for (i = 1; i <= n; i++)
    {
        printf("%d ", term);

        term = term * 2;
    }
    printf("\n");

    printf("일반항\n");

    for (i = 1; i <= n; i++)
    {
        term = (long long)pow(2, i - 1);

        printf("%d ", term);
    }
}

/*
<구현결과>
출력할 항의 개수입력 후 Enter>10
점화식
1 2 4 8 16 32 64 128 256 512
일반항
1 2 4 8 16 32 64 128 256 512
*/