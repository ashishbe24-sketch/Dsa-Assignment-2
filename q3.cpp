#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,5};   //missing element 1
    int n=5;
   int nsum=(n*(n+1))/2;
   int sum=0;
   for(int i=0;i<4;i++){
    sum=arr[i]+sum;
   }
  int k=nsum-sum;
   cout<<"the missing elemet:"<<k;


}