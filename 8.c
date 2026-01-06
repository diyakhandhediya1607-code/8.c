#include <stdio.h>

// int main() {
//     char str[100];
//     char *p;
//     int length = 0;

//     printf("Enter any string: ");
//     gets(str);

//     p = str;

//     while (*p != '\0') {
//         length++;
//         p++;
//     }

//     printf("The length of a string is: %d", length);

    
// }

// void cube(int *p, int n) {
//     int i;
//     for (i = 0; i < n * n; i++) {
//         printf("%d ", (*(p + i)) * (*(p + i)) * (*(p + i)));
//         if ((i + 1) % n == 0)
//             printf("\n");
//     }
// }

// int main() {
//     int a[10][10], n, i, j;

//     printf("Enter array's size: ");
//     scanf("%d", &n);

//     printf("Enter array elements:\n");
//     for (i = 0; i < n; i++) {
//         for (j = 0; j < n; j++) {
//             printf("a[%d][%d] = ", i, j);
//             scanf("%d", &a[i][j]);
//         }
//     }

//     printf("\nCubes of all elements:\n");
//     cube(&a[0][0], n);

// }
