/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:15:57
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>
#include <string.h>

int GEnglish = 0;
int GSpace = 0;
int GNumber = 0;
int GOthers = 0;

void Sum(char A[]);

int main()
{
    char A[100];
    printf("请输入一串字符:");
    gets(A);
    Sum(A);
    printf("Englishi=%d\n", GEnglish);
    printf("Space=%d\n", GSpace);
    printf("Number=%d\n", GNumber);
    printf("Others=%d\n", GOthers);
    return 0;
}

void Sum(char A[])
{
    int I;
    int N = strlen(A);
    for (I = 0; I < N; I++)
    {
        if ((A[I] >= 'a' && A[I] <= 'z') || (A[I] >= 'A' && A[I] <= 'Z'))
        {
            GEnglish++;
        }
        else if (A[I] == ' ')
        {
            GSpace++;
        }
        else if (A[I] >= '0' && A[I] <= '9')
        {
            GNumber++;
        }
        else
        {
            GOthers++;
        }
    }
}