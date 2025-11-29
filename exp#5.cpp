//1.	Write a C++ code to implement the Fibonacci series.
/*#include<iostream>
using namespace std;
int main(){
int n1 =0 ,n2 =1 ,n3 ;
cout<<n1<<" "<<n2<<" ";
for(int i = 0 ;i<=20 ;i++){
     n3 = n1+n2;
     n1 = n2;
     n2=n3;
     cout<<n3<<" ";
}
return 0;
}*/
//2.	Write a program to find the GCD of two positive integers (entered by the user) using recursion in C programming. 
//NOTE: Bring the task in hard copy and also attach the hand written dry run of the codes as well

/*#include<iostream>
using namespace std;
int gcd(int a,int b){
    if(b==0){
        return a;
    }else{
        return gcd(b , a%b);
    }
}
int main(){
int num1 ,num2 ;
cout<<"enter numbers"<<endl;
cin>>num1>>num2;
cout<<"GCD is : " <<gcd(num1,num2);
return 0;
}*/