#include<iostream>
using namespace std;
int main(){
    new char;
    char*ch=new char('A');
    cout<<ch<<endl;
    new int[5];int* i = new int[5];  // Allocate memory for 5 integers
for (int a = 0; a < 5; a++) {
    //i[a] = a + 1;  // Manually assign values to each element
    cin>>i[a];
}

for (int a = 0; a < 5; a++) {
    cout << i[a] << "  ";  // Output the values
}

   // int*i=new int[5]{1,2,3,4,5};
    //for(int a=0;a<5;a++){cout<<i[a]<<"  ";}
}