//Structure Functions: Convert Celsius to Fahrenheit
#include <iostream>
using namespace std;

struct temperature
{
	float celsius;
};

void convert_to_fahrenheit(temperature& temp_ref);

int main()
{
	temperature current_temp;

	cout << "Enter the current temperature (in Celsius (C)): ";
	cin >> current_temp.celsius;
	cout << "--------------------------\n";

	cout << "Current Temperature (C): " << current_temp.celsius << endl;
	convert_to_fahrenheit(current_temp);
	cout << "Current Temperature (F): " << current_temp.celsius << endl;
	cout << "--------------------------\n";

	return 0;
}

void convert_to_fahrenheit(temperature& temp_ref)
{
	temp_ref.celsius = (temp_ref.celsius * 9.0 / 5.0) + 32;
	cout << "Temperature Converted to Fahrenheit (F): " << temp_ref.celsius << endl;
}
