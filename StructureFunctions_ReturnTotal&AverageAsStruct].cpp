//Structure Functions: Return Total and Average as a Structure
#include <iostream>
using namespace std;

struct result_record
{
	int total;
	float average;
};

result_record calculate_results(int number1, int number2, int number3);

int main()
{
	int user_number1, user_number2, user_number3;

	cout << "Enter 3 Numbers: ";
	cin >> user_number1 >> user_number2 >> user_number3;

	result_record results_main = calculate_results(user_number1, user_number2, user_number3); 
	cout << "-------------------\n";
	cout << "Total = " << results_main.total << endl;
	cout << "Average = " << results_main.average << endl;

	return 0;
} 

result_record calculate_results(int number1, int number2, int number3)
{
	result_record temp_results;
	temp_results.total = number1 + number2 + number3;
	temp_results.average = temp_results.total / 3.0f;

	return temp_results;
}
