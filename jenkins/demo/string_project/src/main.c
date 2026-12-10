
#include <stdio.h>

int main()
{
    char str[200];
    int i = 0, start = 0, word = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0')
    {
        if (str[i] == ' ' || str[i] == '\n')
        {
            if (i > start)
            {
                printf("Word %d: ", word++);

                for (int j = start; j < i; j++)
                    printf("%c", str[j]);

                printf("\n");
            }

            start = i + 1;
        }

        i++;
    }

    return 0;
}

