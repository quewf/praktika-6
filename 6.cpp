/*Задча 1.
Написать программу, которая проверяет, является ли введенная с клавиатуры
квадратная матрица «магическим» квадратом.
«Магическим» квадратом называется матрица, у которой сумма чисел в
каждом горизонтальном ряду, в каждом вертикальном и по каждой из
диагоналей одна и та же.
Например
2 9 4
7 5 3
6 1 8 */

/*#include <iostream>
int main()
{
    setlocale(LC_ALL, "");
    int n, i, j, sum1j = 0, magic = 1, sum, diag1 = 0, diag2 = 0;
    int A[10][10];
    printf("Введите размер матрицы: ");
    scanf_s("%d", &n);

    printf("Введите %d элементов матрицы (целые числа):\n", n * n);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf_s("%d", &A[i][j]);

    printf("\nВведенная матрица:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%4d ", A[i][j]);
        }
        printf("\n");
    }
    for (j = 0; j < n; j++) sum1j += A[0][j];
    for (i = 1; i < n && magic; i++) {
        sum = 0;
        for (j = 0; j < n; j++)
            sum += A[i][j];
        if (sum != sum1j)
            magic = 0;
    }
    for (j = 0; j < n && magic; j++) {
        sum = 0;
        for (i = 0; i < n; i++)
            sum += A[i][j];
        if (sum != sum1j)
            magic = 0;
    }
    for (i = 0; i < n; i++){
        diag1 += A[i][i];
        diag2 += A[i][n-1-i];
    }
    if (diag1 != sum1j || diag2 != sum1j)
        magic = 0;
    if (magic)
        printf("Матрица является магическим квадратом\n");
    else
        printf("Матрица не является магическим квадратом\n");
}*/


/*Задача 2
Дана строка. Сколько слов имеют длину, равную N символам?
*/

/*#include <iostream>
#include <cstring>
int main() {
    setlocale(LC_ALL, "");
    char str[200];
    int N, count = 0, len = 0;

    printf("Введите строку: ");
    gets_s(str, 200);

    printf("Введите длину слова: ");
    scanf_s("%d", &N);

    if (N <= 0) {
        printf("Длина слова - положительное число\n");
        return 1;
    }

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ') {
            len++;
        }
        else {
            if (len == N)
                count++;
            len = 0;
        }
    }

    if (len == N)
        count++;

    printf("Количество слов длины %d: %d\n", N, count);
    return 0;
}*/
