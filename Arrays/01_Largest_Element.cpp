#include <iostream>
using namespace std;
int main(){int arr[]={10,5,8,20,3};int n=5,maxi=arr[0];for(int i=1;i<n;i++) if(arr[i]>maxi) maxi=arr[i];cout<<"Largest Element: "<<maxi;return 0;}