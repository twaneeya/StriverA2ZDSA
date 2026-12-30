#include<iostream>
using namespace std;
void print(int n){
    for(int i=0;i<n;i++){
        for(int j=0; j<=n-i-1;j++){
            cout<<" ";
        }
        char alphabet= 'A';
        int breakpoint=(2*i+1)/2;
        for(int j=0; j<2*i+1;j++){
            cout<<alphabet;
            if(j<breakpoint) alphabet++;
            else alphabet--;
        }
        for(int j=0; j<=n-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;
    print(n);
}