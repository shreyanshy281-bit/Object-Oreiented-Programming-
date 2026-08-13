#include <bits/stdc++.h>
using namespace std;

template<typename...Args>
int sum(Args...args)
{
return (args+...);
}
int main()
{
    cout<<"Sum = "<<sum(10,20)<<endl;
    cout<<"Sum = "<<sum(10,20,30)<<endl;
    cout<<"Sum = "<<sum(10,20,30,40)<<endl;
    return 0;
}