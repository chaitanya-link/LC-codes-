//inverted pyramid
#include<bits/stdc++.h>
using namespace std;
int main (){
    
    int n=5;
    for(int i=1;i<=n;i++){
        //for spaced
        for(int j=1;j<=i-1;j++){
            cout<<" ";
        }

        //for stars
        for(int j=1;j<=2*n -2*i+1;j++){
            cout<<"*";
        }
        //for spaced
        for(int j=1;j<=i-1;j++){
            cout<<" ";
        }
     cout<<endl;
     //
    
}///////
}