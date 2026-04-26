

#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter the Size of Array :";
    cin>>n;

    int arr[n];
    cout<<"Enter the Elements :"<<endl;
    for( int i =0;i<n;i++){
        cin>>arr[i];
    }
    sort( arr,arr + n);

      cout<<"Sorted Array :"<<endl;
    for( int i =0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    //   *Linear Search Approach*
    //     for( int i =0;i<n;i++){
    //     { if (arr[i]!= i) cout i;
    //        break;}
    //        }


    int lo = 0;
    int hi = n-1;
    

 int ans =-1;;
    while(lo<=hi){
        int mid = lo + (hi -lo )/2;
       if( arr[mid] == mid) lo = mid +1;
       else {
        ans =mid;
        hi = mid -1;
       }
    }
   if( ans == -1){
    cout<<" There is NO element which is Missing."; 
   }
   else cout<<ans;
    
    return 0;

}

// Enter the Size of Array :5
// Enter the Elements :
// 0 1 3 4 5       ------>>>> 0 1 (2) 3 4 5
// Sorted Array :
// 0 1 3 4 5
// 2