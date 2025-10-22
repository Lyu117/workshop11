#include<iostream>
using namespace std;
int main (){
    int grade=0;
    cout<<"请输入你的高考分数： ";

    cin>>grade;
if(grade>600){cout<<"你太牛逼啦"<<endl;}
else if(grade==0){cout<<"滚你妈的吧"<<endl;}
else{cout<<"垃圾东西"<<endl;}
    return 0;
}