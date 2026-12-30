/* Q4. Count Even and Odd Numbers
Given an array, count how many elements are even and how many are odd.
Challenge: Calculate the sum of even elements and product of odd elements separately.*/
#include<iostream>
using namespace std;
int main(){
    int arr[10]={2,5,6,10,31,28,97,67,54,22};
    int even=0;
    int sum=0;
    int product=1;   // product ko hum na 1 sa intialize krna tha na ka 0 sa 
    int odd=0;
    cout<<"Even numbers: ";
    for(int i=0;i<10;i++){
        if(arr[i]%2==0){
            even++;
            sum+=arr[i];
            cout<<arr[i]<<" ";
        }
        
    }
    cout<<"Odd numbers: ";
    for(int i=0;i<10;i++){
        if(arr[i]%2!=0){
            odd++;
            product*=arr[i];
            cout<<arr[i]<<" ";
        }
    }
    cout<<"No of even values: "<<even<<endl;
    cout<<"Sum of even values :"<<sum<<endl;
    cout<<"No of odd values: "<<odd<<endl;
    cout<<"Product od odd values: "<<product<<endl;
}