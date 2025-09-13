#include<iostream>
#include<algorithm>
using namespace std;

void minElement(){
    int a[] = {1, 10, 9, 5, 20};
    int n = sizeof(a)/sizeof(a[0]);

    auto it = min_element(a, a+n);
    cout<<*it<<endl;
}
int main()
{
    minElement();
    return 0;
}