#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROLLS 36000
#define SIZE 13

int main(void)
{
    int i;
    int die1;
    int die2;
    int sum;
    int frequency[SIZE] = { 0 };

    srand(time(0));

    for (i = 1; i <= ROLLS; i++)
    {
        die1 = 1 + (rand() % 6);
        die2 = 1 + (rand() % 6);

        sum = die1 + die2;

        frequency[sum]++;
    }

    printf("%s%17s%20s\n", "點數和", "出現頻率 (次)", "百分比 (%)");

    for (i = 2; i <= 12; i++)
    {
        double percentage = (double)frequency[i] / ROLLS * 100.0;

        printf("%6d%17d%18.2f%%\n", i, frequency[i], percentage);
    }

    double expected_7_frequency = (double)ROLLS / 6;
    printf("\n\n根據機率，7 點的期望出現次數 (1/6) 約為: %.0f 次\n", expected_7_frequency);
    printf("模擬中 7 點的實際出現次數為: %d 次\n", frequency[7]);

    system("pause");
    return 0;
}