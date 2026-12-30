/* Q1. Array Input and Output
Create an array of size 10. Take 10 integers from the user and display all elements.
Challenge: Display the elements in reverse order without modifying the original array.*/
#include<iostream>
using namespace std;
int main()
{
    int arr[10];
    cout<<"Enter 10 number: ";
    for(int i=0;i<10;i++)
    {
        cin>>arr[i];
    }
    cout<<"original array: ";
    for (int i=0;i<10;i++){
        cout<< arr[i]<<" ";
    }
    cout<<"reverse array: ";
    for(int i=9;i>=0;i--)
    {
      cout<<arr[i]<<" ";
    }

}