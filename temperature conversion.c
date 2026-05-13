#include <stdio.h>
int main() {
    char choice = '\0';
    float fahrenheit = 0.0f;
    float celsius = 0.0f;
    printf("temperature conversion program\n");
printf("c. celsius to fahrenheit\n");
printf("f. fahrenheit to celsius\n");
printf("is the temp in celsius (c) or fahrenheit (f)?: ");
scanf("%c", &choice);

if(choice == 'c'){
    printf("enter the temperature in celsius: ");
    scanf("%f", &celsius);
    fahrenheit = (celsius * 9 / 5) + 32;
    printf("%.1f celsius is eual to %.1f fahrenheit\n", celsius, fahrenheit);
}
else if(choice == 'f'){
    printf("enter the temperature in fahrenheit: ");
    scanf("%f", &fahrenheit);
    celsius = (fahrenheit - 32) * 5 / 9;
    printf("%.1f fahrenheit is eual to %.1f celsius\n", fahrenheit, celsius);
}

return 0;
}
