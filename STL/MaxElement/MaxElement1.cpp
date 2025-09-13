#include<iostream>
#include<algorithm>
using namespace std;

void maxElement(){
    int a[] = {1, 10, 9, 5, 20};
    int n = sizeof(a)/sizeof(a[0]);

    auto it = max_element(a, a+n);
    cout<<*it<<endl;
}
int main()
{
    maxElement();
    return 0;
}