#include <iostream>
using namespace std;

int main()
{
	const int max = 50;
	int products;
	int id[max];
	int duplicate;
	int price[max];
	int stock[max];
	int search;
	int quantity;
	int bill = 0;
	int choice;

	cout << "How Many Products the Store has (1 - 50) : " << endl;
	cin >> products;

	while (products <= 0 || products > 50)
	{
		cout << "Wrong! Enter again : " << endl;
		cin >> products;
	}

	for (int i = 0; i < products; i++)
	{  
		cout << "Product " << i + 1 << endl;

		cout << "Enter the ID : " << endl;
		cin >> id[i];
		
		do
		{
			duplicate = 0;
			if (id[i] <= 0)
			{
				duplicate = 2;
			}
			else
			{
				for (int j = 0; j < i; j++)
				{
					if (id[i] == id[j])
					{
						duplicate = 1;
						break;
					}
				}
			}

			if (duplicate == 1)
			{
				cout << "Invalid! ID already taken. " << endl;
				cin >> id[i];
			}
			else if (duplicate == 2)
			{
				cout << "Invalid! ID must be positive. " << endl;
				cin >> id[i];
			}

		} while (duplicate != 0);

		cout << "Enter the Price : " << endl;
		cin >> price[i];
		while (price[i] <= 0)
		{
			cout << "Wrong! Enter again : " << endl;
			cin >> price[i];
		}

		cout << "Enter the Stock : " << endl;
		cin >> stock[i];
		while (stock[i] < 0)
		{
			cout << "Wrong! Enter again : " << endl;
			cin >> stock[i];
		}
	}

	do
	{
		cout << "1. Display Products \n2. Search Product \n3. Sell Product \n4. Inventory Value \n5. Most Expensive Product \n6. Lowest Stock Product \n7. Exit" << endl;
		cout << "Choose option : " << endl;
		cin >> choice;

		switch (choice)
		{
		case 1:
		{
			for (int i = 0; i < products; i++)
			{
				cout << "Product " << i + 1 << endl;
				cout << "ID : " << id[i] << endl;
				cout << "Price : " << price[i] << endl;
				cout << "Stock : " << stock[i] << endl;
			}
		}
		break;

		case 2:
		{
			int found = -1;
			cout << "Search ID : " << endl;
			cin >> search;

			for (int i = 0; i < products; i++)
			{
				if (search == id[i])
				{
					found = i;
				}
			}
			if (found != -1)
			{
				cout << "Product Found!" << endl;
				cout << "Product Number : " << found + 1 << endl;
				cout << "ID : " << id[found] << endl;
				cout << "Price : " << price[found] << endl;
				cout << "Stock : " << stock[found] << endl;
			}
			else
			{
				cout << "Product Not found!" << endl;
			}
		}
		break;

		case 3:
		{
			int found = -1;
			cout << "Enter the product : " << endl;
			cin >> search;
			for (int i = 0; i < products; i++)
			{
				if (search == id[i])
				{
					found = i;
				}
			}
			while (found == -1)
			{
				cout << "Product Not found! Enter again : " << endl;
				cin >> search;
				for (int i = 0; i < products; i++)
				{
					if (search == id[i])
					{
						found = i;
					}
				}
			}
			if (stock[found] == 0)
			{
				cout << "Product is out of stock!" << endl;
			}
			else
			{
				cout << "Enter Quantity : " << endl;
				cin >> quantity;

				while (quantity <= 0 || quantity > stock[found])
				{
					cout << "Invalid!" << endl;
					cin >> quantity;
				}
				bill = quantity * price[found];
				stock[found] -= quantity;
				cout << "Total Bill = " << bill << endl;
				cout << "Remaining Stock = " << stock[found] << endl;
			}
		}
		break;

		case 4:
		{
			int totalval = 0;
			for (int i = 0; i < products; i++)
			{
				totalval += stock[i] * price[i];
			}
			cout << "Total Inventory Value : " << totalval << endl;
		}
		break;

		case 5:
		{
			int maxprice = price[0];

			for (int i = 1; i < products; i++)
			{
				if (price[i] > maxprice)
				{
					maxprice = price[i];
				}
			}

			cout << "Most Expensive Products: " << endl;

			for (int i = 0; i < products; i++)
			{
				if (price[i] == maxprice)
				{
					cout << "Product Number : " << i + 1 << endl;
					cout << "ID : " << id[i] << endl;
					cout << "Price : " << price[i] << endl;
				}
			}
		}
		break;

		case 6:
		{
			int low_stock = stock[0];

			for (int i = 1; i < products; i++)
			{
				if (low_stock > stock[i])
				{
					low_stock = stock[i];
				}
			}
			cout << "Lowest Stock Products: " << endl;

			for (int i = 0; i < products; i++)
			{
				if (stock[i] == low_stock)
				{
					cout << "Product Number : " << i + 1 << endl;
					cout << "ID : " << id[i] << endl;
					cout << "Stock : " << stock[i] << endl;
				}
			}
		}
		break;

		case 7:
		{
			cout << "Thanks for visiting. " << endl;
		}
		break;

		default:
		{
			cout << "Invalid Choice." << endl;
		}
		break;
		}
	} while (choice != 7);
}
