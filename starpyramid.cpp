#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter rows/columns";
    cin>>n;
    for (int i=1;i<=n;i++){
        for(int a=1;a<=n-i;a++){
            cout<<" ";
        }
        for (int j=1;j<=2*i-1;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}