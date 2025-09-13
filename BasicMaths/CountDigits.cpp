/*
  You are given a number ’n’.
  Find the number of digits of ‘n’ that evenly divide ‘n’.

  Input: ‘n’ = 336
  Output: 3
  Explanation: 336 is divisible by both ‘3’ and ‘6’. Since ‘3’ occurs twice it is counted two times.
*/
#include<iostream>
using namespace std;

int countDigits(int n){

	int count = 0;
	int original = n;	
  
	while(n>0){
    int r = n%10;
    
		if(r!=0 && original % r == 0){
			count++;
		}
		n/=10;
	}
	return count;
}

int main()
{
  int N;
  cout<<"Enter the number: ";
  cin>>N;
    
  int result = countDigits(N);
  cout<<"Number of digits that divides "<<N<<" is "<<result;
}