//patterns
#include <iostream>
using namespace std;
int main() {
    int n = 4;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cout<<j<< " ";
        }
    cout << endl;

    }

    cout<<"----------------------------------------------------"<<endl;

    int k = 4;
    for(int i=0; i<k; i++){
        char ch = 'A' ; // taki 2 line ke liye value firse  bahi aa jaye jo pehle thi
        for(int j=0; j<k; j++){
            cout << ch << " ";
            ch = ch+1;
        }
        cout << endl;
    }

    cout<<"-----------------------------------------------------------"<<endl;
    int num = 1;
    int f = 3;//taki 2 ya proceeding line  mai firse bahi a aaye jo first m thi 
    for(int i=0 ; i<f ; i++){
        for(int j=0 ; j<f; j++){
            cout << num << " ";
            num++ ;
        }                                  
    cout << endl;
    }
cout <<"after pattern"<< num << endl;

cout<<"-------------------------------------------------------------"<<endl;

int z=3;
char ch = 'A';
for(int i=0 ; i<3 ; i++){
    for(int j=0 ; j<3 ; j++){
        cout<< ch << " ";
        ch += 1;
    }
cout << endl;
}

cout << "-------------------------------------------------------------"<<endl;

int m = 4;
for(int i=0 ; i<n ; i++){
    for(int j=0 ; j<i+1 ; j++ ){
        cout << "*" ;
    }
    cout << endl;
}

cout<<"-------------------------------------------------------------"<<endl;

int o = 5;
for(int i=0 ; i<o; i++){
    for(int j=0 ; j<i+1 ; j++){
        cout << i+1 ;
    }
cout<<endl;
}

cout<<"-------------------------------------------------------------"<<endl;


int e= 5;
for(int i=0 ; i<e;i++){
    for(int j=1; j<=i+1;j++){
        cout << j ;
    }
cout<<endl;
}

cout<<"-------------------------------------------------------------"<<endl;

int x=4;
for(int i=0; i<x;i++ ){
    for(int j=i+1 ; j>0 ; j--){
        cout << j << " " ;
    }

cout<<endl;
}
cout<<"-------------------------------------------------------------"<<endl;

//floyd's triangle 
int s=4;
int numd= 1;
for (int i=0 ; i<s;i++){
    for(int j=i+1 ; j>0 ; j--){
        cout << numd<< " ";
        numd++;
    }
cout<<endl;
}
cout<<"-------------------------------------------------------------"<<endl;

//INVERTED TRIANGLE PATTERN
int t=4;
for(int i=0 ; i<t ; i++){
    for(int j=0 ; j<i ; j++){
        cout << " ";
    }
    //nums
    for(int j=0 ; j<t-i ; j++){
        cout << (i+1);
    } 
    cout << endl;
}
cout<<"-------------------------------------------------------------"<<endl;

//pyramid pattern
int b=4;
for(int i=0 ; i<b;i++){
    for(int j=0 ; j<b-i-1 ; j++){
        cout<<" ";
    }
    for (int j=1;j<=i+1 ; j++){
        cout<<j;
    }
    for (int j=i ; j>0 ; j--){
        cout<<j;
    }
cout<<endl;
}

cout<<"-------------------------------------------------------------"<<endl;

//hollow diamond pattern
int  w=4;
for(int i=0 ; i<w ; i++){ //space
    for(int j=0 ; j<w-i-1 ; j++){
        cout<<" ";
    }

    cout << "*";

    if(i != 0){          //space
        for(int j=0 ; j<2*i-1; j++){
            cout<<" ";
        }

        cout <<"*";
    }
    cout<<endl;
}
for(int i=0 ; i<w-1; i++){
    for( int j=0 ; j<i+1 ; j++){
        cout<<" ";
    }
    cout<<"*";
    if(i!= w-2){
        for(int j=0 ; j<2*(w-i)-5; j++){
            cout<<" ";
        }
        cout <<"*";
    }
    cout<<endl;
}
cout<<"-------------------------------------------------------------"<<endl;

int  v=4;
for(int i=0; i<v ; i++){
    for(int j=0; j<i+1 ;j++){
        cout << "*" << " ";
}
    for(int j=0; j<v-i ; j++){
        cout<< " ";
}
    for(int j=0; j<i+1;j++){
        cout<< "*" <<" " ;
}
    cout << endl;
}
for(int i=v-2; i>=0;i--){
    for(int j=0 ; j<i+1 ; j++){
        cout<< "*" <<" ";
    }
    for(int g=0 ; g <v-i ; g++){
        cout << "  ";
    }

    for(int f=0 ; f<i+1 ; f++){
        cout << "*" <<" ";
    }
    cout <<endl;
}


return 0;
}