
#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    char *left;
    char *right;
    char temp;

    scanf("%99s", str);

    /* 文字列の先頭と末尾をポインタで指定する */
    left = str;
    right = str + strlen(str) - 1;

    /* 先頭と末尾の文字を順番に交換する */
    while (left < right)
    {
        temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }

    printf("%s", str);

    return 0;
}
