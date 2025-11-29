//4.	Write a C++ code which generate the following menu and perform the tasks according to the menu. The whole task should be repeated till the user wants to exit. 
/*Output:
    ***MENU***
Press:
1.	Addition
2.	Subtraction
3.	Multiplication
4.	Division
5.	Modulus */
/*#include<iostream>
using namespace std;
void Display(){
    cout<<"MENU"<<endl;
    cout<<"1.addition"<<endl;
    cout<<"2.subtarction"<<endl;
    cout<<"3.division"<<endl;
    cout<<"4.multiplication"<<endl;
}
double calculate(double a , double b , int choice){
    if(choice==1){
        double result = a+b ;
        cout<<"addition of two numbers wull be "<<result<<endl;
    }else if(choice == 2) {
        double result = a-b ;
        cout<<"subtraction of two numbers wull be "<<result<<endl;
    }else if(choice == 3) {
        double result = a/b ;
        cout<<"division of two numbers wull be "<<result<<endl;
    }else if(choice == 4) {
        double result = a*b ;
        cout<<"multiplication of two numbers wull be "<<result<<endl;
    }
}
int main(){
    pqr:
    double a ,b ;
    int choice ;
    char repeat;
Display();
    cout<<"enter the values of a and b"<<endl;
    cin>>a>>b;
    cout<<"choose number according to the opwration you wanna perform"<<endl;
    cin>>choice;
    calculate(a,b,choice);
   cout<<"do you want to perform more operations ? if yes enter 'y' if not enter 'n' "<<endl;
   cin>>repeat;
   if( repeat == 'y'){
    goto pqr;
   }else{
    return 0;
   }
return 0;
}*/

//5. 5.	Write menu-oriented code, which allows user to perform addition of 2-numbers as well as 3-numbers using functions.
/*#include<iostream>
using namespace std;
int TwoNumbers(int a , int b){
    cout<<"enter two numebrs of your choice "<<endl;
    cin>>a>>b;
    int result = a+b ;
    cout<<"result is "<<result<<endl;
}
int ThreeNumbers(int a , int b ,int c){
    cout<<"enter three numebrs of your choice "<<endl;
    cin>>a>>b>>c;
    int result = a+b+c ;
    cout<<"result is "<<result<<endl;
}
int main(){
int A ,B ,C ,choice;
cout<<"do you want addirion of two number or three"<<endl;
cin>>choice;
if(choice == 2){
TwoNumbers(A , B);
}else if(choice == 3){
    ThreeNumbers(A,B,C);
}else{
    cout<<"you got an invalid choice";
}
return 0;
}*/
