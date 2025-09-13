// Print linearly from 1 to n

#include<iostream>
using namespace std;

void func(int n){
    if(n<1) return;  // base case

    func(n-1);
    cout<<n<<" ";
}
int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    func(n);

    return 0;
}

/*
  Explanation: 
  If the user enters n = 5, the function calls happen as follows:

  Function Calls:
       func(5) → calls func(4)
       func(4) → calls func(3)
       func(3) → calls func(2)
       func(2) → calls func(1)
       func(1) → calls func(0)
       func(0) → base case reached, returns.

  Print Execution Order:
       func(1) prints "1"
       func(2) prints "2"
       func(3) prints "3"
       func(4) prints "4"
       func(5) prints "5"

  Final Output is:
       1 2 3 4 5


  Call Stack (going in)             Execution (coming out)
---------------------------------------------------------
func(5)                              cout << 1
  func(4)                            cout << 2
    func(3)                          cout << 3
      func(2)                        cout << 4
        func(1)                      cout << 5
          func(0) -> returns
     
*/