
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	double sales, advancePay;
	double commission = 0.0;
	double commissionRate = 0.0;
	double remainingPay = 0.0;

	//Module 1: Input
	{
		cout << "Please enter the salesperson's monthly sales: $";
		cin >> sales;

		cout << "Please enter the amount of given advanced pay for this salesperson: $";
		cin >> advancePay;

		if (sales < 0 || advancePay < 0)
		{
			cout << "Input Error: Sales and advance pay cannot be negative. Please try again." << endl;

			return 1;
		}
	}

	//Module 2: Processing
	{
		if (sales < 10000)
			commissionRate = 0.05;
		else if (sales <= 14999)
			commissionRate = 0.10;
		else if (sales <= 17999)
			commissionRate = 0.12;
		else if (sales <= 21999)
			commissionRate = 0.14;
		else
			commissionRate = 0.16;
		
		commission = sales * commissionRate;
		remainingPay = commission - advancePay;

	}

	//Module 3: Output
	{
		cout << fixed << setprecision(2);
		cout << "Pay Results" << endl;
		cout << "-----------" << endl;
		cout << "Sales: $" << sales << endl;
		cout << "Commission Rate: " << commissionRate << "%" << endl;
		cout << "Commission: $" << commission << endl;
		cout << "Advanced Pay: $" << advancePay << endl;
		cout << "Remaining Pay: $" << remainingPay << endl;

	}

	return 0;
}
