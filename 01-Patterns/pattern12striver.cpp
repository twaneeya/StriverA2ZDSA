#include<iostream>
using namespace std;
void print(int n){
    int space=2*(n-1);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j;//number
        }
        for(int j=1;j<=space;j++){
            cout<<" ";//space
        }
        for(int j=i;j>=1;j--){
            cout<<j;//number
        }
        cout<<endl;
        space=space-2;
    }
}
int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    print(n);
}