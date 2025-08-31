
#include <stdio.h>

int main() {
    int num;
    int sum=0; //Need to intialize to avoid garbage value
    printf("Enter number: ");
    scanf("%d",&num);
    

    for(int i=1; i<=num; i++) {
     
     sum+= i; 
    }
    
    printf("The Sum of natural number is %d", sum);

}
