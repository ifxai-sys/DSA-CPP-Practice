/*Q5. Search an Element
Take an array and a target number from the user. Find whether the target exists.
If found, display its index. Otherwise, display "Not Found".
Challenge: If the target occurs multiple times, display all its indices and total occurrences */
#include<iostream>
using namespace std;
int main(){
    int arr[10]={20,30,31,40,42,30,12,30,13,78};
    int target;
    int occ=0;
    cout<<"Enter Target: ";
    cin>>target;
    for (int i=0;i<10;i++){
        if(arr[i]==target){
            cout<<"Target Found at index : "<< i<<endl;
            occ++;
        }
    }
    if(occ==0){
        cout<<"Target not found ";
    }
    else{
        cout<<"total occurance :"<<occ;

    }

}