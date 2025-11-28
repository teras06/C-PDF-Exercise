/*
* 과제7 :　파스칼의 삼각형
<목표> 파스칼의 삼각형을 출력하는 프로그램을 함수로 작성한다.출력할 행의 수는 입력을 받아 처리한다.

작성자 : 이호준
*/ 

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void get();
int ncr(int n, int c);
int fac(int n);
void forcal(int chocie);

int main()
{
    get();
    return 0;
}

void get()
{
    int choice = 0;

    printf("숫자 하나 입력 : ");
    scanf_s("%d", &choice);

    forcal(choice);
}

void forcal(int choice)
{
    int line = 0;
    for (; line < choice; line++)
    {
        for (int s = 0; s < choice - line - 1; s++)
        {
            printf("  ");
        }

        for (int i = 0; i <= line; i++)
        {
            printf("%4d", ncr(line, i));
        }
        printf("\n");
    }

}

int ncr(int n, int r)
{
    int a = fac(n);
    int b = fac(r);
    int c = n - r;
    int d = fac(c);
    int result = a / (b * d);

    return result;
}

int fac(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    else
    {
        return n * fac(n - 1);
    }
}

/*
<구현결과>
숫자 하나 입력 : 7
               1
             1   1
           1   2   1
         1   3   3   1
       1   4   6   4   1
     1   5  10  10   5   1
   1   6  15  20  15   6   1
*/
