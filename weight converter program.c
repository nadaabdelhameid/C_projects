#include <stdio.h>

int main(){
    //weight converter program
    int choice = 0;
    float pounds = 0.0f;
    float kilograms = 0.0f;

    printf("weight conversion calculator\n");
    printf("1. kilograms to pounds\n");
    printf("2. pounds to kilograms\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if(choice == 1){
        printf("enter the weight in kilograms: ");
        scanf("%f", &kilograms);
        pounds = kilograms * 2.20462;
        printf("%.2f kilograms is equal to %.2f pounds\n", kilograms, pounds);
    }
    else if(choice == 2){
        printf("enter the weight in pounds: ");
        scanf("%f", &pounds);
        kilograms = pounds / 2.20462;
        printf("%.2f pounds is equal to %.2f kilograms\n", pounds, kilograms);
    }

    else{
        printf("invalid choice! please enter 1 or 2\n");
    }
    
    return 0;

}