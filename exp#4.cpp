/*1.	Write a C++ code which generate the following menu and perform the tasks according to the menu. The whole task should be repeated till the user wants to exit. 
Output:
    ***MENU***
Press:
6.	Addition
7.	Subtraction
8.	Multiplication
9.	Division
Perform the above-mentioned operations using the following function signatures
•	int add(int a, int b );
•	int sub(int a, int b);
•	int mul(int a, int b);
•	float div(int a, int b); */


/*#include<iostream>
using namespace std;
void Display(){
    cout<<"MENU"<<endl;
    cout<<"1.addition"<<endl;
    cout<<"2.subtarction"<<endl;
    cout<<"3.division"<<endl;
    cout<<"4.multiplication"<<endl;
}
int add(int a,int b){
    double result = a+b ;
        cout<<"addition of two numbers wull be "<<result<<endl;
}
int sub(int a, int b){
    double result = a-b ;
        cout<<"subtraction of two numbers wull be "<<result<<endl;
}
int mul(int a, int b){
    double result = a*b ;
        cout<<"multiplication of two numbers wull be "<<result<<endl;
}
int div(int a,int b){
    
    double result = a/b ;
        cout<<"division of two numbers wull be "<<result<<endl;
    float
}

int main(){
    pqr:
    int a ,b ;
    int choice ;
    char repeat;
Display();
    cout<<"enter the values of a and b"<<endl;
    cin>>a>>b;
    cout<<"choose number according to the opwration you wanna perform"<<endl;
    cin>>choice;
    if(choice ==1){
        add(a,b);
    }else if(choice ==2){
        sub(a,b);
    }else if(choice ==3){
        div(a,b);
    }else{
        mul(a,b);
    }
   cout<<"do you want to perform more operations ? if yes enter 'y' if not enter 'n' "<<endl;
   cin>>repeat;
   if( repeat == 'y'){
    goto pqr;
   }else{
    return 0;
   }
return 0;
}*/

//2.	Write a menu-oriented program using functions that will allow the user to convert temperatures i.e. from centigrade to Fahrenheit and Kelvin 
/*#include<iostream>
using namespace std;
void Display(){
    cout<<"TEMPERATURE CONVERSIONS "<<endl;
    cout<<"1.celcius conversion"<<endl;
    cout<<"2.fahrenheit conversion"<<endl;
    cout<<"3.kelvin conversion"<<endl;
}
float celcius(float C, float K,float F){
    cout<<"enter the value of celcius temp you wanna convert"<<endl;
    cin>>C;
    F = (C *9/5) + 32 ;
    K = C + 273.16 ;
    cout<<"celcius to fahrenheit is : "<<F<<endl;
    cout<<"celcius to kelvin is : "<<K<<endl;
}
float fahrenheit(float C, float K,float F){
    cout<<"enter the value of fahrenheit temp you wanna convert"<<endl;
    cin>>F;
    C = (F-32) * (5/9) ;
    K = ((F - 32)*(5/9) ) +273.15 ;
    cout<<" fahrenheit to celcius  is : "<<C<<endl;
    cout<<"fahrenheit to kelvin is : "<<K<<endl;
}
float kelvin(float C, float K,float F){
    
    cout<<"enter the value of kelvin temp you wanna convert"<<endl;
    cin>>F;
    F =((K - 273.16) * (9/5))  +32;
    C =  K - 273.15 ;
    cout<<" kelvin to celcius  is : "<<C<<endl;
    cout<<" kelvin to fahrenheit is : "<<F<<endl;
}

int main(){
float C ,K ,F ,choice;
Display();
cout<<"enter the number acceording to conversion you want"<<endl;
cin>>choice;
if(choice == 1){
celcius( C,  K, F);
}else if (choice == 2){
    fahrenheit(C,K,F);
}else if(choice == 3){
    kelvin( C,  K, F);
}
return 0;
}*/