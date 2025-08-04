

//FIBONACCI USING RECURSION 

#include<iostream>
using namespace std;
int fibonacci(int);
int main ()
{
int n,f;
cout<<"Enter the value of n:";
cin>>n;
f = fibonacci(n);
cout<<f<<endl;

}
int fibonacci (int n)
{
if (n==0)
{
return 0;
}
else if (n == 1)
{

return 1;
}
else
{
return fibonacci(n-1)+fibonacci(n-2);
}
}

