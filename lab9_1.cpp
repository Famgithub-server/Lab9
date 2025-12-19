#include <iostream>
#include <iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main()
{
	double loan, rate, ppy;
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
	cin >> ppy;

	cout << setw(13) << left << "EndOfYear#";
	cout << setw(13) << left << "PrevBalance";
	cout << setw(13) << left << "Interest";
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";

	cout << fixed << setprecision(2);

	int i = 1;
	while (1)
	{
		if (loan <= 0) break;
		double interest = loan * rate / 100.0;
		cout << setw(13) << left << i;
		cout << setw(13) << left << loan;
		cout << setw(13) << left << interest;
		loan += interest;
		cout << setw(13) << left << loan;
		if (ppy <= loan) {
			cout << setw(13) << left << ppy;
			loan -= ppy;
		} else {
			cout << setw(13) << left << loan;
			loan = 0;
		}
		cout << setw(13) << left << loan;
		cout << "\n";
		++i;
	}

	return 0;
}
