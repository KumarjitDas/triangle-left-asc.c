#include <stdio.h>

void
TriangleLeftAscending(int terms)
{
    for (int i = 1; i <= terms; ++i)
    {
        for (int j = 0; j < i; ++j) { printf("* "); }
        printf("\n");
    }
}

int
main()
{
    int terms;

    printf("Terms: ");
    scanf("%d", &terms);

    TriangleLeftAscending(terms);

    return 0;
}
