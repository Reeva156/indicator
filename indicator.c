

#include <stdio.h>

int main() {
    char str[100];
    char *ptr;
    int count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    ptr = str;
    while (*ptr != '\0') {
        if (*ptr == '\n') {
            ptr++;
            continue;
        }
        
        count++;
        ptr++; 
    }

    printf("Length of the string is: %d\n", count);

    int arr[2][2];
    int i, j;
    int *p;

    p = &arr[0][0];   // pointer to 2D array

    // Input
    printf("Enter elements of array:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
           printf("a[%d][%d] = ",i,j);    
            scanf("%d", (p + i*3 + j));
        }
    }


    printf("\nCube of each element:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            int x = *(p + i*3 + j);
            printf("%d ", x * x * x);
        }
        printf("\n");
    }
}
