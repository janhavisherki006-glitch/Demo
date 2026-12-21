#include<iostream>
using namespace std;
int main(){
    int marks;
    cin>>marks;
    if(marks>=90){
        cout<<"grade A";
    }
    else if(marks>=75){
        cout<<"grade B";
    }
    else if(marks>=55){
        cout<<"grade C";
    }
    else if(marks>=35){
        cout<<"grade D";
    }
    else{
        cout<<"fail";
    }
}