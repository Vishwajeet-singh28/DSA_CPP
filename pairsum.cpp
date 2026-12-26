#include<iostream>
#include<vector>
#include<climits>
using namespace std;

vector<int>pairsum(vector<int>a, int target){
    vector<int>ans;
    int i=0,n=a.size(),j=n-1;
    while(i<j){
        int pairsum=a[i]+a[j];
        if(pairsum<target){
            i++;
        }
        else if(pairsum>target){
            j--;
        }
        else{
            ans.push_back(a[i]);
            ans.push_back(a[j]);
            return ans;
        }
    }
    return ans;
}

int main(){
   
    int n,i,j,st,end;
    cout<<"enter size of array:"<<endl;
    cin>>n;
    
    vector<int> a(n);
    
    cout<<"enter elements: "<<endl;
    for(i=0;i<n;i++){
        cin>>a[i];
    }
    
    int target;
    cout<<"enter target: "; 
    cin>>target;
    
    vector<int> ans=pairsum(a,target);
    cout<<"answer pairs: "<<endl;
    for(i=0;i<ans.size();i++){
        cout<<ans[i]<<endl;
    }
    return 0;
}
