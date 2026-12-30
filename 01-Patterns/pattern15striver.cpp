#include<iostream>
using namespace std;
void print(int n){
    for(int i=n;i>=1;i--){
        char alphabet = 'A';
        for(int j=1;j<=i;j++){
            cout<<alphabet<<" ";
            alphabet++;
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