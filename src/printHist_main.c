#include <stdio.h>



#define MAX_ARRAY_LENGTH 10000

struct array_static
{
    int length;
    int values[MAX_ARRAY_LENGTH];
};

int max_arr_struct(struct array_static *arr){
    
    int max = arr->values[0];

    for (size_t i = 0; i < arr->length; i++)
    {
        if(arr->values[i] > max)
        {
            max = arr->values[i];
        }
    }
    
    return max;
}
 

int max_arr(int arr_length, int *arr){
    int max = arr[0];

    for (size_t i = 0; i < arr_length; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }
    
    return max;
}

int max_arr_i(int arr_length, int *arr){
    int max = arr[0];
    size_t max_i = 0;

    for (size_t i = 0; i < arr_length; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
            max_i = i;
        }
    }
    return max_i;
}

//void print_hist(int arr_length, int *arr);

int main(int argc, char *argv[]){

    int hist[] = { 1,2,5,6,9,7,10,3,5,2};

    int size_of_hist = sizeof(hist);
    int size_of_hist_0 = sizeof(hist[0]);

    int length = size_of_hist/size_of_hist_0;

    int max_elem = max_arr(length, hist);

    struct array_static hist_s = {12, {1,2,5,6,9,7,10,3,5,2} };

    int max_hist_s = max_arr_struct(&hist_s);

    //Hausaufgabe
    int max = hist[0];
    for(int i = 1; i < length; i++){
        if(hist[i] > max) 
        max = hist[i];
    }

    for(int row = max; row >= 1; row--){
        for(int i = 0; i < length; i++){
            if(hist[i] >= row)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    for(int i = 0; i < length; i++){
        printf("%d", i);
    }
    printf("\n");


    return 1;


    
}