#include <iostream>
using namespace std;

int main()
{
	float subject = 3.0;
	int student;
	int pass = 0;
	int fail = 0;
	int highest = 0;
	float classavg = 0.0;
	int lowest = 101;

	cout << "Enter total number of student : " << endl;
	cin >> student;
	while (student <= 0)
	{
		cout << "Wrong! Enter again : " << endl;
		cin >> student;
	}

	for (int i = 1; i <= student; i++)
	{
		char name[50] = {};
		int marks = 0;
		int obtained = 0;
		float average = 0.0;

		cout << "=== Student " << i << " ===" << endl;
		cout << "Enter Student Name : " << endl;
		cin >> name;
		for (int j = 1; j <= subject; j++)
		{
			cout << "Enter marks of Student " << i << " In Subject " << j << " :" << endl;
			cin >> marks;

			while (marks > 100 || marks < 0)
			{
				cout << "Invalid! Enter again : " << endl;
				cin >> marks;
			}
			obtained += marks;

			if (marks > highest)
			{
				highest = marks;
			}
			if (marks < lowest)
			{
				lowest = marks;
			}
		}
		average = obtained / subject;
		classavg += average;


		cout << "Student Name : " << name << endl;
		cout << "Maximum Marks : " << subject * 100 << endl;
		cout << "Obtained Marks : " << obtained << endl;
		cout << "Average : " << average << endl;
		
		if (average >= 90)
		{
			cout << "Grade = A+" << endl;
		}
		else if (average >= 80)
		{
			cout << "Grade = A" << endl;
		}
		else if (average >= 70)
		{
			cout << "Grade = B" << endl;
		}
		else if (average >= 60)
		{
			cout << "Grade = C" << endl;
		}
		else if (average >= 50)
		{
			cout << "Grade = D" << endl;
		}
		else
		{
			cout << "Grade = F" << endl;
		}

		if (average >= 50)
		{
			cout << "Passed!" << endl;
			pass++;
		}
		else
		{
			cout << "Failed!" << endl;
			fail++;
		}
	}
	classavg = classavg / student;
	cout << "Class Average : " << classavg << endl;
	cout << "Total Passed Student : " << pass << endl;
	cout << "Total Failed Student : " << fail << endl;
	cout << "Highest Marks in an Subject : " << highest << endl;
	cout << "Lowest Marks in an Subject : " << lowest << endl;
}
