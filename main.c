#include <stdio.h>

#define SIZE 10

int main(void)
{
    int table[SIZE];
    for (int i = 0; i < SIZE; i++) table[i] = -1;

    int n;
    if (scanf("%d", &n) != 1) return 0;

    /* TODO: n 個のキーをオープンアドレス法で挿入し、target を探索して idx と probes を出力 */
    for (int i = 0; i < n; i++)
    {
        int key;
        scanf("%d", &key);

        int h = key % SIZE;

        for (int step = 0; step < SIZE; step++)
        {
            int pos = (h + step) % SIZE;

            if (table[pos] == key)
            {
                break;
            }

            if (table[pos] == -1)
            {
                table[pos] = key;
                break;
            }
        }
    }

    int target;
    scanf("%d", &target);

    int h = target % SIZE;
    int idx = -1;
    int probes = 0;
    
    for (int step = 0; step < SIZE; step++)
    {
        int pos = (h + step) % SIZE;

        probes++;

        if (table[pos] == target)
        {
            idx = pos;
            break;
        }

        if (table[pos] == -1)
        {
            break;
        }
    }

    printf("idx=%d probes=%d\n", idx, probes);
    return 0;
}
