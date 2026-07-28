#include <stdio.h>
int main(){
    float fahr, celsius;
    int lower, upper, step;

    lower = 0;
    upper = 300;
    step = 12;
    printf("Celsius\tFahrenheit\n");
    celsius = lower;
    while(celsius <= upper){
        fahr = (9.0/5.0) * celsius + 32;
        printf("%6.0f\t%15.2f\n", celsius, fahr);
        celsius = celsius + step;
    }

    return 0;
}