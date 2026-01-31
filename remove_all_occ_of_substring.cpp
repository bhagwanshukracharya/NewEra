#include<iostream>
using namespace std;

string remove_occurence(string s,string part){int n=s.length();int i=0;
    while(s.find(part)!=string::npos)
        {s.erase(s.find(part),part.length());}return s;
}
int main(){string s="daabcbaabcbc";
    cout<<remove_occurence(s,"abc");
}