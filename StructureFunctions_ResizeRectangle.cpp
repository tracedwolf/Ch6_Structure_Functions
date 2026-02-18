//Structure Functions: Resize Rectangle
#include <iostream>
using namespace std;

struct rectangle
{
	int length;
	int width;
};

void resize_rectangle(rectangle rect_copy, int factor);

int main()
{
	rectangle rectangle_main;
	int factor = 0;

	cout << "Enter the Rectangle's Length: ";
	cin >> rectangle_main.length;

	cout << "Enter the Rectangle's Width: ";
	cin >> rectangle_main.width;

	cout << "Enter a factor to resize by: ";
	cin >> factor; 

	int area = rectangle_main.length * rectangle_main.width;
	cout << "Rectangle's Area = " << area << endl;
	cout << "-------------------------\n";
	
	resize_rectangle(rectangle_main, factor);
	cout << "Rectangle's Area (Before Resize): " << area << endl;
	cout << "-------------------------\n";

	return 0;
}

void resize_rectangle(rectangle rect_copy, int factor)
{
	rect_copy.length *= factor;
	rect_copy.width *= factor;

	int area = rect_copy.length * rect_copy.width;

	cout << "Rectangle's Area (After Resize): " << area << endl;
}
