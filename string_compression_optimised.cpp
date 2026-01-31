  #include<iostream>
  #include<vector>
  #include<string>
  using namespace std;
  int string_compression(vector<char>a){int n=a.size();
  int i=0,ansindex=0;
  while(i<n){
    int j=i+1;
    while(j<n && a[i]==a[j])j++;
    a[ansindex++]=a[i];
    int count=j-i;
    if(count>1){string c=to_string(count);
      for(char ch:c)
    a[ansindex++]=ch;
  
  }i=j;
  }for(int i=0;i<ansindex;i++)cout<<a[i]<<" ";
  cout<<endl;
  return ansindex;
  }

  int main(){string  s ="aaabbbccd";
  vector<char>a(s.begin(),s.end());
  cout<<s.length()<<endl;
  string_compression(a);
  }