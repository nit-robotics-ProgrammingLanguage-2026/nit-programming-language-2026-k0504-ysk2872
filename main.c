#include <stdio.h>

/* 入力された整数が「0以上10未満」または「12以上15未満」なら OK、それ以外は NG を表示する */
int main(void)
{
    int input_value;

    if (scanf("%d", &input_value) != 1)
    {
        return 1;
    }

    /* 元の original.c と同じ判定（0未満、10〜11、15以上を除外） */
    int is_ok = !(input_value < 0 || (input_value >= 10 && input_value < 12) || input_value >= 15);

    if (is_ok)
    {
        printf("OK");
    }
    else
    {
        printf("NG");
    }

    return 0;
}