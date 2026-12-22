double* quiksort(double* arr, int left, int right)
{
    if (left >= right) return arr;
    int i = left;
    double num = arr[right], n;
    for(int j = left; j < right; j++)
    {
        if(arr[j] <= num)
        {
            n = arr[i];
            arr[i] = arr[j];
            arr[j] = n;
            i++;
        }
    }

    n = arr[i];
    arr[i] = arr[right];
    arr[right] = n;
    
    quiksort(arr, left, i - 1);
    quiksort(arr, i + 1, right);
    return arr;
}
