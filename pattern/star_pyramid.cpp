#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the length of pyramid";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=n;j++){
          if(j<n+1-i){
              cout<<" ";
          }
            else{
                cout<<"*";
            }
    }
       for(int k=n+1;k<n+i;k++){
           cout<<"*";
       }
        cout<<endl;
  }
}