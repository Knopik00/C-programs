#include <stdio.h>
#include <stdlib.h>
#include <math.h>

double *make_arr(double *arr, int *len, FILE* f, int* capacity);
double *make_arr(double *arr, int *len, FILE* f, int* capacity)
{
    double current;
    while(fscanf(f, "%lf", &current) == 1)
    {
        (*len)++;
        if (*capacity < *len) 
        {
            (*capacity) *= 2;
            arr = (double *)realloc(arr, (*capacity)*sizeof(double));
        }
        arr[*len - 1] = current;
    }
    return arr;
}
f_1 = 'input.txt'
f_2 = 'output.txt'

int test(FILE* f_1, FILE* f_2, int M, int A, int len);
int test(FILE* f_1, FILE* f_2, int M, int A, int len)
{
    if (f_2 == NULL) return -1;
    if (M < 0) return -1;
    if (M > 30) return -1;
    if (len != A) return -1;

}

int main(void)
{
    int len = 0, capacity = 2, M, A;
    FILE *f_1;
    FILE *f_2;
    f_1 = fopen("input.txt", 'r');
    f_2 = f_open("ouput.txt", 'w');
    double *arr;

    arr = (double *)malloc(capacity * sizeof(double));

    if (f_1 == NULL) return -1;
    if (fscanf(f_1, "%lf" "%lf", M A) != 2) return -1;

    arr = make_arr(arr, &len, f_1, &capacity);
    test(f_1, f_2, M, A, len);
    for (int i = 0, i < len, i++)
    {
        fprintf(f_2, "%d", arr[i]);
    }
    fclose(f_2);
    return 0;
}

true_nums(double *arr, int M);
true_nums(double *arr, int M, int len)
{
    for(int i = 0; i < len; i++)
    {
        int c = 0;
        int index = 8 * sizeof(int) - 1;
        unsigned int mask = 1 << index;
        int bit_1 = (arr[i] >> M) & 1;
        int bit_2 = (arr[i] >> (M+1)) & 1;
        if (bit_1 == bit_2)
        {
            for(; index >= 0; index--, mask >>=1)
            {
                if(num & mask) c += 1;
            }
            arr[i] = c;
        }
    }
    return arr;
}

