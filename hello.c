#include <stdio.h>

int arraySum(int *value, int length){
    int sum = 0;
    for(int i=0; i < length; i++){
        sum += *(value + i);
    }

    return sum;
}

char *position(int number){
    switch (number)
    {
    case 1: return "first";
    case 2: return "second";
    case 3: return "third";
    case 4: return "fourth";
    case 5: return "fifth";  
    default: return "unknown";
    }
}

void swap(int *position, int *position2){
    if (position == NULL || position2 == NULL) return;
    int temporal = *position;
    *position = *position2;
    *position2 = temporal;

    printf("first number %d and second number %d",*position, *position2);
    
}

int main(void){    
    int nums[2];
     for(int i=0; i<2; i++){
         scanf("%d", &nums[i]);
     }
    swap(&nums[0], &nums[1]); 
    // int arrayNumber[5];
    // for(int j = 0; j < 5; j++){
    //     printf("Enter %s  array number\n", position(j+1));
    //     scanf("%d", &arrayNumber[j]);
    // }

    // printf("Sum: %d\n", arraySum(arrayNumber,5));

}