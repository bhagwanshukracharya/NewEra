#include<iostream>
using namespace std;
int main(){
    int *ch = new int[5]{1,2,3,4,5};
    for(int i=0;i<5;i++)cout<<*(ch+i)<<endl;
    cout<<ch<<endl;
    cout<<sizeof(ch);
    delete[] ch;
    cout<<endl;

}

