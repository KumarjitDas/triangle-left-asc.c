#include <stdio.h>

void
TriangleLeftAscending(int length)
{
    for (int i = 1; i <= length; ++i)
    {
        for (int j = 0; j < i; ++j) { printf("* "); }
        printf("\n");
    }
}

int
main()
{
    int length;

    printf("Length: ");
    scanf("%d", &length);

    TriangleLeftAscending(length);

    return 0;
}
