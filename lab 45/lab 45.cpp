#include<iostream>
using namespace std;
int main() {
	int arr[10];
	int num,i=0;
	for (i = 0; i < 10; i++) {
		cout << "enter the array" << endl;
		cin >> arr[i];

	}
	cout << "enter a num" << endl;
	cin >> num;
	for ( i = 0; i < 10; i++) {
		
		if (num == arr[i]) {
			cout << "the num is" << num << "-index" << i << endl;
			

		}
		
	}
	if (num != arr[i]) {
		cout << "num not found" << endl;
	}
	
		


	
}
