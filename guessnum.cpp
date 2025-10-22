#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main(){
    srand((unsigned int)time(NULL));//这个要写在main里面，用于生成真随机数 
    int num=0;
    num=rand()%10+1;
    int enter=0;
    cout<<"Please enter a number: "<<endl;
    cout<<"You just have 5 chance!"<<endl;
   
    int time=0;

    while(enter!=num&&time<5){
        time++;
        cin>>enter;
        if(num!=enter&&time<5){
            cout<<"数字错误,你还剩"<<5-time<<"次机会"<<endl;}
        if(enter>num){cout<<"大了"<<endl;}
        else if(enter<num){cout<<"小了"<<endl;}
    }
            if(num==enter){cout<<"Great!"<<endl;}
            else{cout<<"没机会了"<<endl;}

            
    
    
return 0;
}
/*
#include <iostream>
#include <cstdlib>
#include <ctime>              // ★ 新增：使用 time() 给 rand() 设种子
using namespace std;

int main() {
    srand(time(0));           // ★ 新增：随机数种子，让每次运行的结果不同

    int num = rand() % 10 + 1;  // ★ 合并声明与初始化：直接得到 1~10 的随机数
    int enter = 0;               // （保留）
    int attempts = 0;            // ★ 变量改名并提前声明：用于计次数（0 开始计）

    cout << "You have 5 chances!" << endl;  // ★ 文案小修

    // ★ 关键改动：把“输入与计数”放到循环内部；循环条件=没猜中 且 次数<5
    while (enter != num && attempts < 5) {   // ★
        cout << "Please enter a number (1~10): ";
        cin >> enter;                         // ★ 每次循环都重新输入
        attempts++;                           // ★ 每猜一次就+1

        if (enter != num && attempts < 5) {   // ★ 还没用完机会才提示再试
            cout << "Wrong! Try again. (" << 5 - attempts << " left)" << endl;
        }
    }

    // ★ 循环结束后统一判断成功或失败
    if (enter == num) {                       // ★
        cout << "Great! You found the right number in " 
             << attempts << " tries!" << endl;
    } else {
        cout << "Sorry, you've used all 5 chances. The number was " 
             << num << "." << endl;          // ★ 告知正确答案
    }

    return 0;
}
*/