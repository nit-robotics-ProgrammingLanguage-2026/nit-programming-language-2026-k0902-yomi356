#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    int sum = 0;
    double average;

    /* 10個の整数を読み込む */
    scanf("%d", &data[0]);

    for (i = 1; i < NUM; i++)
    {
        scanf(",%d", &data[i]);
    }

    /* 合計を計算する */
    for (i = 0; i < NUM; i++)
    {
        sum += data[i];
    }

    /* 平均値を計算して表示する */
    average = (double)sum / NUM;
    printf("%.2f\n", average);

    return 0;
}