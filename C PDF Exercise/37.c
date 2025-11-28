/*
과제 37 : 기억력 테스트
<목표> 화면에 단어를 연속적으로 출력하여 몇 단어를 기억하고 있는지를 테스트하는 기억력 테스트 프로그램을 작성한다.

작성자 : 이호준
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <windows.h>
#include <conio.h>

int main()
{
    char* word_pool[] = {
        "태양", "국가", "준비", "책상", "사진",
        "대선", "열쇠", "정보", "유리", "동생",
        "가방", "학교", "친구", "사랑", "행복",
        "우유", "바다", "하늘", "구름", "노래",
        "영화", "지도", "연필", "시계", "안경",
        "모자", "신발", "가족", "과일", "나무"
    };
    int total_words = 30;
    int selected_indices[10];
    char user_answers[10][20];
    int i, j, temp;
    int duplicate;
    int score = 0;

    srand((unsigned int)time(NULL));

    for (i = 0; i < 10; i++)
    {
        while (1)
        {
            temp = rand() % total_words;
            duplicate = 0;

            for (j = 0; j < i; j++)
            {
                if (selected_indices[j] == temp)
                {
                    duplicate = 1;
                    break;
                }
            }

            if (!duplicate)
            {
                selected_indices[i] = temp;
                break;
            }
        }
    }

    system("cls");
    printf("기억력 테스트\n\n");
    printf("화면에 2초 동안 나타나는 10개의 단어를\n");
    printf("순서대로 맞춰야 합니다.\n");
    printf("아무키나 누르면 시작합니다.");
    _getch();

    for (i = 0; i < 10; i++)
    {
        system("cls");
        printf("\n\n\n\n\n");
        printf("\t\t%d : %s\n", i + 1, word_pool[selected_indices[i]]);
        Sleep(2000);
    }

    system("cls");
    printf("화면에 나타난 단어를 기억하여\n");
    printf("순서대로 입력하고 Enter 합니다.\n");

    for (i = 0; i < 10; i++)
    {
        printf("%d번 단어 >", i + 1);
        scanf("%s", user_answers[i]);
    }

    printf("아무키나 누르면 채점결과가 나타납니다.");
    _getch();

    system("cls");
    printf("\t출제문제\t입력단어\n");

    for (i = 0; i < 10; i++)
    {
        printf("%2d\t%s\t\t%s\n", i + 1, word_pool[selected_indices[i]], user_answers[i]);
        if (strcmp(word_pool[selected_indices[i]], user_answers[i]) == 0)
        {
            score++;
        }
    }

    printf("총 %d문제 맞았습니다.\n", score);

    return 0;
}

/*
<구현결과>
화면에 나타난 단어를 기억하여
순서대로 입력하고 Enter 합니다.
1번 단어 >영화
2번 단어 >안경
3번 단어 >유리
4번 단어 >정보
5번 단어 >연필
6번 단어 >사랑
7번 단어 >신발
8번 단어 >시계
9번 단어 >학교
10번 단어 >열쇠
아무키나 누르면 채점결과가 나타납니다.

        출제문제        입력단어
 1      영화            영화
 2      안경            안경
 3      유리            유리
 4      정보            정보
 5      연필            연필
 6      나무            사랑
 7      신발            신발
 8      시계            시계
 9      모자            학교
10      열쇠            열쇠
총 8문제 맞았습니다.
*/