/*
과제 34 : 제비뽑기 번호 출력
<목표> 1부터 100 사이의 번호 중에서 n개의 제비를 뽑아 오름차순으로 출력하는 프로그램을 작성한다.

작성자 : 권용준
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void generate_numbers(int* arr, int n);
void sort_numbers(int* arr, int n);

int main()
{
    int n;
    int* numbers;
    int i;

    srand((unsigned int)time(NULL));

    printf("1부터 100 사이의 제비뽑기 번호출력\n");
    printf("뽑을 제비의 개수를 입력하고 Enter>");
    if (scanf("%d", &n) != 1) return 1;

    numbers = (int*)malloc(sizeof(int) * n);
    if (numbers == NULL) return 1;

    generate_numbers(numbers, n);

    for (i = 0; i < n; i++)
    {
        printf("%d : %d\n", i + 1, numbers[i]);
    }

    sort_numbers(numbers, n);

    printf("오름차순 정렬결과\n");
    for (i = 0; i < n; i++)
    {
        printf("%d : %d\n", i + 1, numbers[i]);
    }

    free(numbers);
    return 0;
}

void generate_numbers(int* arr, int n)
{
    int i, j, temp;
    int duplicate;

    for (i = 0; i < n; i++)
    {
        while (1)
        {
            temp = rand() % 100 + 1;
            duplicate = 0;

            for (j = 0; j < i; j++)
            {
                if (arr[j] == temp)
                {
                    duplicate = 1;
                    break;
                }
            }

            if (!duplicate)
            {
                arr[i] = temp;
                break;
            }
        }
    }
}

void sort_numbers(int* arr, int n)
{
    int i, j, temp;

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

/*
<구현결과>
1부터 100 사이의 제비뽑기 번호출력
뽑을 제비의 개수를 입력하고 Enter>5
1 : 100
2 : 59
3 : 62
4 : 6
5 : 81
오름차순 정렬결과
1 : 6
2 : 59
3 : 62
4 : 81
5 : 100
*/