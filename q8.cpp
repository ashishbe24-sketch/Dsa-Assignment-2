#include<iostream>
using namespace std;

int main(){
    int n;
    int count=1;
    cout<<"enter the size of an array:"<<endl;
    cin>>n;

    vector<int> arr(n);
   cout<<"enter "<<n<<" elements:"<<endl;
   for(int i=0;i<n;i++){
    cin >> arr[i];
   }
    
    sort(arr.begin(),arr.end());
    for( int j=1;j<n;j++){
        if(arr[j]!=arr[j-1]){
            count++;
        }
    }
    cout<<"total distinct elements are:"<<count;
}