/*Q2. Sum and Average
Take N integers from the user and calculate:
- Sum of all elements.
- Average of all elements.
- Number of positive, negative and zero elements.
Challenge: Calculate the average without using an additional array.*/
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter no of integers n: "<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter elements: "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"ORIGINAL elements: "<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    cout<<"The sum is : "<<sum<<endl;
    double avg=double(sum) / n;  // mistake 1 : mana sum sa phla double use nhi kia tha jis sa answer int arha tha 
    cout<<"Average is: "<<avg<<endl;
    int positive=0;
    int negative=0;
    int zeros=0;
    for (int i=0;i<n;i++){
        if(arr[i]>0){
            positive++;
        }
        
    }
    for (int i=0;i<n;i++){
        if(arr[i]==0){
            zeros++;
        }
    }

    for (int i=0;i<n;i++){
        if(arr[i]<0){
           negative++;
        }
    }
    cout<<"postive no: "<<positive<<endl;
    cout<<"negative no: "<<negative<<endl;
    cout<<"zeros no: "<<zeros<<endl;

}