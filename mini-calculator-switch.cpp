#include<iostream>
#include<string>

using namespace std;

int main()
{
float num1,num2,res;
   char op;
   cin>>num1;
   cin>>op;
   cin>>num2;
   switch (op){
   case '+':
   res=num1+num2;
   cout<<res;
   break;
   case '-':
   res=num1-num2;
   cout<<res;
   break;
   case '*':
   res=num1*num2;
   cout<<res;
   break;
   case '/':
  if    ( num2 !=0){
   res=num1/num2;
   cout<<res;}
   else {
   cout<<" Error ";}
   break;
   
   default :
   cout<<" invalid result";}
return 0;
}
