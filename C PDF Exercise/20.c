/*
과제 20 : 끝말 이어가기
<목표> 영어 단어에 대해 끝말을 이어가는 프로그램을 작성한다. 

작성자 : 김영재
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main() 
{
    char current_word[100];
    char previous_word[100];
    int is_first = 1;

    while (1) 
    {
        printf("단어를 입력하고 Enter>");
        if (scanf("%s", current_word) != 1) break;

        if (current_word[0] == '0')
        {
            break;
        }

        if (is_first)
        {
            strcpy(previous_word, current_word);
            is_first = 0;
        }
        else 
        {
            int len = strlen(previous_word);
            if (previous_word[len - 1] != current_word[0])
            {
                printf("다시 입력하세요\n");
            }
            else 
            {
                strcpy(previous_word, current_word);
            }
        }
    }

    return 0;
}

/*
<구현결과>
단어를 입력하고 Enter>time
단어를 입력하고 Enter>emotion
단어를 입력하고 Enter>nation
단어를 입력하고 Enter>location
다시 입력하세요
단어를 입력하고 Enter>navy
단어를 입력하고 Enter>
*/