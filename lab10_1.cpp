#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){
    
	cout << "Enter initial loan: ";double a,b,c;int i = 1;cin >> a;cout << "Enter interest rate per year (%): ";cin >> b;cout << "Enter amount you can pay per year: ";cin >> c;cout << setw(13) << left << "EndOfYear#" << setw(13) << left << "PrevBalance" << setw(13) << left << "Interest" << setw(13) << left << "Total" << setw(13) << left << "Payment" << setw(13) << left << "NewBalance" << "\n";
    while(true){
        double d = (a * (b / 100.000000000000000000000000));cout << fixed << setprecision(2) << setw(13) << left << i << setw(13) << left << fixed << setprecision(2) << a << setw(13) << left << fixed << setprecision(2) << d << setw(13) << left << a + d;a = ((a + d) - c);if(a <= 0){c = c + a,a = 0;}cout << setw(13) << left << c << setw(13) << left << a << "\n";if(a <= 0) {break;}i++;
    }
	return 0;
}
