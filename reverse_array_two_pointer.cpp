#include<iostream>
using namespace std;

void reverse(int a[],int n){
    int st=0,end=n-1;
    while(st<end){
        swap(a[st],a[end]);
        st++;
        end--;
    }
}

int main(){
    int n,i;
    cout<<"enter no. of element in array:" <<endl;
    cin>>n;
    
    int a[n];
    
    for(i=0;i<n;i++){
        cout<<"enter element: "<<endl;
        cin>>a[i];
    }
    
    reverse(a,n);
    for(i=0;i<n;i++){
        cout<<a[i]<<endl;
    }
    return 0;
}
