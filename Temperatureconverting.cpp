
#include <stdio.h>
float celsiusToFahrenheit(float c);
float fahrenheitToCelsius(float f);

int main()
{
    float c = 25.0;
    float f = 77.0;

    float celsius_Fahrenheit = celsiusToFahrenheit(c);
    float fahrenheit_Celsius = fahrenheitToCelsius(f);

    printf("%.2f Celsius = %.2f Fahrenheit \n", c, celsius_Fahrenheit);
    printf("%.2f Fahrenheit = %.2f Celsius \n", f, fahrenheit_Celsius);
    return 0;
}


float celsiusToFahrenheit(float c)
{

    float result = (c * 9/5) + 32.0;
    return result;
}

float fahrenheitToCelsius(float f)
{

    float result = (f - 32.0) * 5.0 / 9.0;
    return result;
}
