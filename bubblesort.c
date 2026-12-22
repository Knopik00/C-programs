double* bubblesort(double*arr, int len)
{
    for(int i = 0; i < len - 1; i++)
    {
        for(int j = 0; j < len - 1; j++)
        {
            if(arr[j+1] <= arr[j])
            {
                double num = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = num;
            }
        }
    }
    return arr;
}
