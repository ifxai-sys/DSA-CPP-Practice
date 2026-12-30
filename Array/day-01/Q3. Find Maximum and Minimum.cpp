/*Q3. Find Maximum and Minimum
Given an array, find the largest and smallest elements.
Input:  12 5 89 3 45 21
Output:
Maximum = 89
Minimum = 3
Challenge: Also find the second-largest distinct element without sorting.*/

#include<iostream>
using namespace std;
int main(){
    int arr[5]={3,67,23,101,26};
    int max=arr[0];
    int min=arr[0];
    int second=arr[0];
    for (int i=0; i<5;i++){
        if(arr[i]>max){
            second=max;    // muje yahan logic banana nhi aya tha 
            max=arr[i];
        }
        if(arr[i]<min){
            min=arr[i];
        }
    }
    cout<<"Maximum value: "<<max<<endl;
    cout<<"Minimum value: "<<min<<endl;
    cout<<"Second Largest: "<<second<<endl;

}