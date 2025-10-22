#include <iostream>
using namespace std;
int main(){
   cout<<"请输入您的高考分数： "<<endl;
   int grade;
   cin>>grade;
   cout<<"您的高考分数是： "<<grade<<endl;
   if(grade>600){
    cout<<"恭喜你考入一本大学"<<endl;
    if(grade>700){
        cout<<"恭喜你 太牛逼啦！"<<endl;
    } else if(grade>650){
        cout<<"恭喜你考入清华大学"<<endl;
    }}
    else if(grade>500){
        cout<<"恭喜你考入二本大学"<<endl;}
        else if (grade>400){cout<<"恭喜你考入复读学校"<<endl;}
        else{cout<<"恭喜你考入大专"<<endl;}

   
   
    return 0;
}