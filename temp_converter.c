#include <stdio.h>

double convert_temperature(double temp, char from_scale, char to_scale)
{
	double temp_in_celsius, converted_temp;
	if (from_scale == to_scale)
	{
		return temp;
	}
	if(from_scale == 'C')
	{
		temp_in_celsius = temp;
	}
	else if (from_scale == 'F')
	{
		temp_in_celsius = (temp - 32) * 5.0 / 9.0;
	}
	else if (from_scale == 'K')
	{
		temp_in_celsius = temp - 273.15;
	}
	else
	{
		printf("Invalid input scale\n");
		return 0;
	}
	if (to_scale == 'C')
	{
		converted_temp = temp_in_celsius;
	}
	else if (to_scale == 'F')
	{
		converted_temp = temp_in_celsius * 9.0 / 5.0 + 32;
	}
	else if (to_scale == 'K')
	{
		converted_temp = temp_in_celsius + 273.15;
	}
	else
	{
		printf("Invalid target scale\n");
		return 0;
	}
	return converted_temp;
}

int main()
{
	double temp, converted_temp, temp_in_celsius;
	char from_scale, to_scale;
	printf("Enter the temperature value: ");
	scanf("%lf", &temp);

	printf("Enter the original scale (C, F, or K): ");
	scanf(" %c", &from_scale);

	printf("Enter the scale to convert to (C, F, or K): ");
	scanf(" %c", &to_scale);

	converted_temp = convert_temperature(temp, from_scale, to_scale);
	temp_in_celsius = convert_temperature(temp, from_scale, 'C');
	printf("Converted temperature: %.2f ", converted_temp);
	if (to_scale == 'C')
	{
		printf("C\n");

	}
	else if (to_scale == 'F')
	{
		printf("F\n");
	}
	else if (to_scale == 'K')
	{
		printf("K\n");
	}
	if (temp_in_celsius < 0) 
	{
		printf("Temperature category: Freezing\n");
		printf("Weather advisory: Wear warm clothing!\n");
	}
	else if (temp_in_celsius >= 0 && temp_in_celsius < 10) 
	{
		printf("Temperature category: Cold\n");
		printf("Weather advisory: Wear a jacket!\n");
	}
	else if (temp_in_celsius >= 10 && temp_in_celsius < 25) 
	{
		printf("Temperature category: Comfortable\n");
		printf("Weather advisory: Enjoy the day!\n");
	}
	else if (temp_in_celsius >= 25 && temp_in_celsius < 35) 
	{
		printf("Temperature category: Hot\n");
		printf("Weather advisory: Drink lots of water!\n");
	}
	else 
	{
		printf("Temperature category: Extreme Heat\n");
		printf("Weather advisory: Stay indoors!\n");
	}

	return 0;

}