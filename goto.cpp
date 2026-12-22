#include<iostream>
using namespace std;
int main(){
    cout<<"hello world";

    goto print;
    cout<<"this will skipped";

    print:
    cout<<"code completed";
}