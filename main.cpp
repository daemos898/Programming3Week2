#include<iostream>
#include<string>

using namespace std;
int main() {

	string str1, str2, result;
	for(int i=0; i<3; i++) {
		cout<<"Enter first word: ";
		cin>>str1;
		cout<<"Enter second word: ";
		cin>>str2;
		result = str1 + str2;
		cout<<"Resulting word: "<<result<<endl;
		}

	return 0;
}
