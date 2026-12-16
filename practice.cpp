#include <iostream>
#include <climits>
using namespace std ;

//funtion to reverse an integer
                                         
// int reverse(int num){  
    
// int sum = 0;
// int re_num ;
// int num ;                               // sabhi variable declare karna padta h
//                                         // return loop ke last mei aata h 
//     while(num>0){                       // variable hamesha left m hota h 
//     re_num = num % 10;  
//     sum = sum*10 +re_num  ; // ---------// it is the logical line where you make mistake            
//     num /= 10 ; 
//     }
//      return sum;
// }
//sum of array
int sum =0;
int arithmeticArray(int arr[] ,int size){
    for(int i=0 ; i<size ; i++){
        sum += arr[i];
    }
    return sum;
}
//product of array 
int product =1;
int productArray(int Arr[] , int size){
    for(int i=0 ; i<size ; i++){
        product *= Arr[i];
    }
    return product ;
}
//you got confused in this question!!!
int number(int n){
for(int i=1 ; i<=n ; i++){
  cout<<i<<" " ;// return function ko khatam karta h
  }
}
int sumOfNumber(int n){
    int sum = 0;
    for(int i=0 ; i<=n ; i++){
        sum += i;
    }
    return sum;
    }

int factorial(int n){
    int fact = 1;
    for(int i=1 ; i<=n ; i++){
        fact *= i;
    }
    return fact ;

}

int countDigit(int n){
    int count = 0;
 while(n>0){
    count++;
    n = n/10;
 }
 return count;
}
int reverseNum(int n){ //iska logic tujhse nhi hua
    int reverse=0;
    int rem ;
    while(n>0){
        rem = n%10;
       
        reverse = reverse*10 + rem;
        n = n/10;
    }
    
    return reverse;
}
int sumArray(int arr1[] , int p ){
    int sump =0;
    for(int i=0 ; i<p ; i++){
        sump += arr1[i];

    }
    return sump ;
}

int maxArray(int arr2[], int o){
    int maxarr2 = arr2[0];
    for(int i=0 ; i<o ; i++){
        maxarr2 = max(arr2[i],maxarr2);
    }
    return maxarr2 ;
}

int minArray(int arr3[], int q){
    int minarr3 = arr3[0];
    for(int i=0 ; i<q ; i++){
        minarr3 = min(arr3[i],minarr3);
    }
    return minarr3 ;
}

int linearSearch(int arr4[] , int r , int target){
    for(int i=0 ; i<r ; i++){
        if(arr4[i] == target ){
            return i ;
        }
    }
    return -1 ;
}

void reverseArray(int arr5[] , int s){
    int start = 0 , end = s-1;
    while(end>start){
        swap(arr5[start], arr5[end]);
        start++ ;
        end-- ;
    }
}

int secondLargest(int arr6[] , int t){
    int largest=INT_MIN ,second = INT_MIN ;
    
    for(int i=0 ; i<t ; i++){
    
    if(arr6[i]>largest){

        second = largest ;
        largest = arr6[i] ;
    } else if(arr6[i] < largest && arr6[i] > second){
        second = arr6[i] ;
    
    }
    
} 
return second ;
}



int main(){

cout << number(5) << endl;
cout << sumOfNumber(5)<<endl;
cout << factorial(5)<< endl;
cout << countDigit(484) << endl;
cout << reverseNum(456) << endl;

int arr1[] = {1,2,3,4,5};
cout << sumArray(arr1 , 5) << endl;

int arr2[] = {2,5,7,8,4,2,0};
cout<< "max value - " << maxArray(arr2 , 7) << endl;

int arr3[] = {2,5,1,0,6,5};
cout << "min value - " << minArray(arr3 , 6) << endl;


int target = 5;
int arr4[] = {1,2,3,4,5,6,7};
cout << "target value - " << linearSearch(arr4 , 7 , 4) << endl;

int arr5[] = {1,2,3,4,5};
int s = 5 ;
reverseArray(arr5 , 5) ;
    for(int i=0 ; i<s ; i++){
    cout << arr5[i] << " ";
    }
    cout << endl ;

int arr6[] = {2,3,4,5,6,7};
int t=6;
cout <<"second largest - " << secondLargest(arr6 , 6) << endl;



    // int a , b; 
    // cout << "enter a no. a = "<< endl;
    // cin >> a ;
    // cout << "enter a no. b = "<< endl;
    // cin >> b;
    // cout << "sum of  a and b is ="<< (a+b) << endl;
    // cout << "minus of  a and b is ="<< (a-b) << endl;
    // cout << "division of  a and b is ="<< (a/b) << endl;
    // cout << "multiplication of a and b is ="<< (a*b) << endl;   
    
    
    // cout << reverse(123) << endl;

    int arr[] = {3,2,1,4,5,6};
    cout << "sum of array is  "<< arithmeticArray(arr , 6)<<endl;

    int Arr[] = {1,2,5,3,4,2};
    cout << "product of array is " << productArray(Arr , 6)<<endl;

    return 0;
}