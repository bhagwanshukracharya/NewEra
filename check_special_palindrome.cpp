#include<iostream>
#include<vector>
using namespace std;

int getlength(char a[]){int count=0;
    for(int i=0;a[i]!='\0';i++)count++;
    return count;
}
void reverse(char a[],int n){
    int s=0,e=n-1;
    while(s<e){
        swap(a[s++],a[e--]);
    }
    cout<<"a after reverse:- " <<a;
}
char to_lower(char a){
    if(a>='A'&&a<='Z'){
        return(a-'A'+'a');
    }return a;
    
}bool is_alphanumeric(char a){
    if(a>='a'&& a<='z'|| a>='0'&&a<='9'||a>='A'&&a<='Z')return true;
    return false;
}


bool check_palindrome(char a[],int n){
    int s=0,e=n-1;
    while (s<e)
    {if(!is_alphanumeric(a[s]))s++;
        if(!is_alphanumeric(a[e]))e--;
        if(!(tolower(a[s])==tolower(a[e])))return false;
        else{s++;e--;}
    }return true;
    
}



int main (){char a[]="Madam,I'm Adam";
    cout<<check_palindrome(a,getlength(a))<<endl;
    //cout<<to_lower('E');

    


}