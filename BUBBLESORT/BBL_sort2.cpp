#include <bits/stdc++.h>
using namespace std;
int main(){
    int arr[] = {23, 65, 76, 75, 13};
    int n = 5;
    // selection sort 
    // for(int i=0; i<n-1; i++){
    //     int index = i;
    //     for(int j=i+1; j<n; j++){
    //         if(arr[index]>arr[j]){
    //             index = j;
    //         }
    //     }
    //     swap(arr[i], arr[index]);
    // }
    // bubble sort 
    for(int i=0; i<n; i++){
        for(int j=0; j<n-1-i; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
}
