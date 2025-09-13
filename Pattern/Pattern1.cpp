#include<iostream>
using namespace std;

void pattern1(int n){
/*
    * * * *
    * * * *
    * * * *
    * * * *
*/    
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}
void pattern2(int n){
/*
   *
   * *
   * * *
   * * * *
   * * * * *
*/
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
}
void pattern3(int n){
/*
   1
   1 2
   1 2 3
   1 2 3 4
   1 2 3 4 5
*/    
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }
}
void pattern4(int n){
/*
   1
   2 2
   3 3 3
   4 4 4 4 
   5 5 5 5 5
*/
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout<<i<<" ";
        }
        cout<<endl;
    }
}
void pattern5(int n){
/*
   * * * * *
   * * * *
   * * *
   * *
   *
*/    
    for (int i = 1; i <= n; i++)
    {
        /*
        for (int j = n; j >= i; j--)
        {
            cout<<"*";
        }
        cout<<endl;
        */
       for (int j = 1; j <= n-i+1; j++)
       {
        cout<<"*"<<" ";
       }
       cout<<endl;
    }
}
void pattern6(int n){
/*
   1 2 3 4 5
   1 2 3 4
   1 2 3
   1 2
   1
*/    
    for (int i = 1; i <= n; i++)
    {
       for (int j = 1; j <= n-i+1; j++)
       {
        cout<<j<<" ";
       }
       cout<<endl;
    }
}
void pattern7(int n){
/*
   1 1 1 1 1
   2 2 2 2
   3 3 3
   4 4
   5
*/    
    for (int i = 1; i <= n; i++)
    {
       for (int j = 1; j <= n-i+1; j++)
       {
        cout<<i<<" ";
       }
       cout<<endl;
    }
}
void pattern8(int n){
/*
        *  
       ***
      *****
     *******
    ********* 
*/    
    for (int i = 1; i <= n; i++)
    {
       for (int j = 1; j <= n-i; j++)
       {
        cout<<" ";
       }
       for (int j = 1; j <= 2*i-1; j++)
       {
        cout<<"*";
       }
       for (int j = 1; j <= n-i; j++)
       {
        cout<<" ";
       }
       cout<<endl;
    }
}
void pattern9(int n){
/*
    ********* 
     *******
      *****
       ***
        *
*/    
    for (int i = 1; i <= n; i++)
    {
       for (int j = 1; j <= i-1; j++)
       {
        cout<<" ";
       }
       for (int j = 1; j <= 2*n-2*i+1; j++)
       {
        cout<<"*";
       }
       for (int j = 1; j <= i-1; j++)
       {
        cout<<" ";
       }
       cout<<endl;
    }
}
void pattern11(int n){
/*
   *
   **
   ***
   ****
   *****
   ****
   ***
   **
   *
*/
    for (int i = 1; i <= 2*n-1; i++)
    {
        int stars = i;
        if(i>n) stars = 2*n-i;
        for (int j = 1; j <= stars; j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}
void pattern12(int n){
/*
   1
   0 1
   1 0 1
   0 1 0 1
   1 0 1 0 1
*/
    int start = 1;
    for (int i = 1; i <= n; i++)
    {
        if (i % 2 != 0) start = 1;
        else start = 0;
        for (int j = 1; j <= i ; j++)
        {
            cout<<start<<" ";
            start = 1 - start;
        }
        cout<<endl;
    }
}

void pattern13(int n){
    /*
       11111
       12221
       12321
    */

    for(int i = 1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cout<<i;
        }
        for(int j=n-1; j>=1; j--){
            cout<<i;
        }
        cout<<endl;
    }
}

int main()
{
    int t; // number of test cases 
    cin>>t;
    // For each test case, it reads the value of n and calls pattern1(n) to print the square pattern.
    for (int i = 0; i < t; i++)
    {
        int n;
        cin>>n;

        /* ---- combined this both for pattern10 ----
        pattern8(n);
        pattern9(n);
        */
        pattern13(n);
    }
    
    return 0;
}