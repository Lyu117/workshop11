#include<iostream>
#include<string>
#include<cstdlib>
using namespace std;
int main(){
    char ch1='Y';
    cout<<"ch1 共占据"<<sizeof(ch1)<<"个字节"<<endl;
    char ch2[]="Nismo";
    string ch3="GT-R";
    cout<<ch2<<ch3<<endl;
    bool f1=true;
    int a=0;
    cout<<"请给a赋值"<<endl;
    cin>>a;
    cout<<a<<endl;
    
    float a1=3.141;
    int b1 =2;
    int a2=3;
    cout<<"比较"<<(b1!=a2)<<endl;
    cout<<a1/b1<<endl;
    cout<<a2%b1<<endl;
    int n1=10;
    int n=n1++ *100;
    int n2=++n1 *100;
    a+=2;//a=a+2 
    
    cout<<a<<endl;
    cout<<"SKYLINEGTR\tNISMO"<<f1<<endl;
    cin.get();
return 0;
}
