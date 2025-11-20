
#include <iostream>
using namespace std;

int main()
{
    cout << "Hello welcome to Dammy's cleaning service" << endl;
	cout << "\nHow many rooms would you like cleaned? ";
	cout << endl;


	int rooms{0};
	cin >> rooms; 

	cout << "\n estimate for room clesning service" << endl;
	cout << "Number of rooms: " << rooms << endl;

	cout << "\nprice per room $:" << 30 << endl;
	cout << " \ncost: $" << rooms * 30 << endl;

	cout << "tax: $" << rooms * 30 * 0.06 << endl;

	cout << "==========================" << endl;
	cout << "total estimate: $" << (rooms * 30) + (rooms * 30 * 0.06) << endl;

	cout << "this estimate is valid for 30 days" << endl;




	return 0;
}

