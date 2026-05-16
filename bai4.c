#include <stdio.h>
void print(int *a)
{
    for (int i = 0; i < sizeof(a); i++)
    {
        printf("%d ", *(a + i));
    }
}
int main()
{
    int a[] = {0, 5, 1, 1, 2, 0, 0, 7};
    print(a);

    return 0;
}