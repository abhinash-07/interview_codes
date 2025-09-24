#include<iostream>
#include<string>

using namespace std ;
#define ll long long 

ll fact(int n ){
     if(n<=1)return 1 ;

     return n* fact(n-1);
};

ll NCR(int row , int col ){
    if(col>row)return 0 ;
     ll num = fact(row);
     ll dem = fact(row - col) * fact(col) ;
       
     return num / dem ;
};

ll NCR2(int n ,int r){
      if(r>n)return 0 ;
      ll res = 1 ;
      for(int i=0 ;i<r ;i++){
         res = res * (n-i); // 10 * 9 * 8 
         res = res / (i+1) ; // 1 * 2 * 3 
      }
      return res ;
}

void printNthLine(int n){
     int ans = 1 ;
     cout<<ans ;
     for(int i=1 ;i<n ;i++){
        ans = ans * (n-i);
        ans = ans / i ;
        cout<<ans << " " ;
     }
}

void printWholePascal(int n ){
         for(int i=1 ;i<=n ;i++){
         printNthLine(i);
         cout<<endl;
      }
}   







 