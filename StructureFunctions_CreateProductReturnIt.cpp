//Structure Functions: Create a Product and Return It
#include <iostream>
using namespace std;

struct product_record
{
	int product_id;
	float price;
};

product_record create_product(int product_id, float price);

int main()
{
	int product_id;
	float price;

	cout << "Enter the Product ID: ";
	cin >> product_id;

	cout << "Enter the price: $";
	cin >> price;

	product_record main_product = create_product(product_id, price);
	cout << "---------------------\n";
	cout << "Product ID: " << main_product.product_id << endl;
	cout << "Price: $" << main_product.price << endl;

	return 0;
}

product_record create_product(int product_id, float price)
{
	product_record temp_product;
	temp_product.product_id = product_id;
	temp_product.price = price;

	return temp_product;
}