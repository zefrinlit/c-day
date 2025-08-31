#include <stdio.h>

int main() {
    int num1, num2;
    
    printf("Enter first number: ");
    scanf("%d",&num1);
    
    printf("Enter second number: ");
    scanf("%d",&num2);

    if (num1>num2) {
    
     printf("Num1 : %d is larger", num1);
     
    }

    else if (num2>num1) {
        
    printf("Num2: %d is larger", num2);
    
    }
    else{
        printf("Both are equal");
    }
    
    int sum = num1+num2;

    printf("Sum: %d", sum);
}
