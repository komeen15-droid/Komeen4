#include<iostream>
using namespace std;

//Write the function printO() here
void printO(int a,int b){(a<1||b<1)?(cout<<"Invalid input",void()):([&](){for(int i=0;i<a;i++){for(int f=0;f<b;f++)cout<<"O";cout<<"\n";}})();}

int main(){
	
	printO(2,2);
	cout << "\n";
	
	printO(3,5);
	cout << "\n";	
	
	printO(5,3);
	cout << "\n";	
	
	printO(0,3);
	cout << "\n";	
	
	printO(7,-1);
	cout << "\n";	
	
	return 0;
}
