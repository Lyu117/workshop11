#include<iostream>
using namespace std;
int main(){
    cout<<"请给电影进行打分:(0-10)"<<endl;
    int level=0;

    cin>>level;
    switch (level){
        case 10:
        case 9:
        cout<<"您认为电影很牛逼"<<endl;
        break;
        case 8:
        case 7:
        case 6:
        cout<<"您认为电影挺好"<<endl;
        break;
        case 5:
        case 4:
        case 3:
        cout<<"您认为电影一般化"<<endl;
        break;
        case 2:
        case 1:
        case 0:
        cout<<"您认为电影纯一坨臭屎"<<endl;
        break;
        default:
        cout<<"你干什么吊日的"<<endl;
    }
    return 0;//switch 在判断时只能是整型或者字符型，不能是区间
    //switch效率高，结构清晰 

}