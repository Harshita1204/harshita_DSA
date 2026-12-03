#include<bits/stdc++.h>
using namespace std;
void permutations(string &s, int index){
    if(index==s.length()){
        cout<<s<<endl;
        return;
    }
    for(int i=index;i<s.length();i++){
        swap(s[index],s[i]);
        permutations(s,index+1);
        swap(s[index],s[i]); // backtracking
    }
}
int main(){
    string s;
    cin>>s;
    permutations(s,0);
    return 0;
}