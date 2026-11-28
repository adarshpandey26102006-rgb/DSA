

#include <iostream>
using namespace std;
int main()
{
    // int n = 5;

    //   int i=1;
    //   while (i<=n){
    //     int j=1;
    //     while(j<=n){
    //         cout<<"❤️";
    //         j = j+1;
    //     }
    //     cout<<endl;
    //        i = i + 1;
    //   }

    //   for(int i=5; i<6; i++){
    //     for(int j=1; j<11; j++){
    //         cout<<i*j<<endl;;
    //     }

    //   }

    // int n = 3;
    //   for(int i=1; i<=n; i++){
    //     for(int j=1; j<=n; j++){
    //         cout<<i;
    //     }
    //      cout<<endl;

    //   }

    // int n = 6;
    // for(int i=1; i<n; i++){
    //     for(int j=1; j<n; j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }

    // int n = 4;                               Output
    // for(int i=1; i<=n; i++){                  1234
    //     for(int j=1; j<=n; j++){              1234
    //         cout<<j;                          1234
    //     }                                     1234
    //     cout<<endl;
    // }

    // int n = 4;
    // int m = 3;
    // for(int i=1; i<=m; i++){
    //     for(int j=1; j<=n; j++){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }

    // int n = 3;
    // for(int i=1; i<=n; i++){
    //     for(int j=3; j>=1; j--){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }
    // 321
    // 321
    // 321

    // int m = 1;
    // int n = 3;
    // for(int i=1; i<=n; i++){
    //     if(i==1){
    //         for(int j=m; j<=n; j++){
    //             cout<<j;
    //         }
    //         cout<<endl;
    //     }
    //     else if(i==2){
    //         for(int j=m+3; j<=n+3; j++){
    //             cout<<j;
    //         }
    //         cout<<endl;
    //     }
    //     else{
    //         for(int j=m+6; j<=n+6; j++){
    //             cout<<j;
    //         }
    //         cout<<endl;
    //     }
    // }

    // int n = 4;
    // for(int i=1; i<=n; i++){
    //     for(int j=1; j<=i; j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }

    // int n = 6;
    // for(int i=1; i<=n; i++){
    //    for(int j=1; j<=i; j++){
    //       cout<<i;
    //    }
    //    cout<<endl;
    // }

    // int n = 4;
    // int count = 1;
    // for(int i=1; i<=n; i++){
    //     for(int j=1; j<=i; j++){
    //         cout<<count;
    //         count = count + 1;
    //     }
    //     cout<<endl;
    // }

    // int n = 4;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         cout << i;
    //         i = i + 1;
    //     }
    //     cout << endl;
    // }





    // int n = 4;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //        cout<<i-j+1;
    //     }
    //     cout << endl;
    // }


//    int n = 4;
//    for(int i=1; i<=n; i++){
//     for(int j=1; j<=n; j++){
//         char ch = 'A' + i - 1;
//         cout<<ch;
//     }
//      cout<<endl;
//    }
 
   




    // int n = 3;
    // for(int i=1; i<=n; i++){
    //     for(int j=1; j<=n; j++){
    //     char ch = 'A' + j -1;
    //     cout<<ch;
    //     }
    //     cout<<"\n";
    // }


    

//     int n;
//    cin>>n;
//    char start = 'A';
//    for(int i=1; i<=n; i++){
//         for(int j=1; j<=n; j++){
//         cout<<start;
//         start++;
//         } 
//         cout<<endl;
//    }






//  int n;
	//  cin>>n;
	//  for(int i=1; i<=n; i++){
	//      for(int j=1; j<=n; j++){
	//         char ch = 'A' + i + j - 2;     
	//          cout<<ch;
	//      }
	//      cout<<"\n";
	//  }
   



    // int n=3;
    //   for(int i=1; i<<n; i++){
    //     for(int j=1; j<<i; j++){
    //     char ch = 'A' + i - 1;
    //     cout<<ch;
    //     }      
    //     cout<<"\n";
    //   }
   






    //  int n = 4;
    //  for(int i=1; i<=n; i++){
    //     for(int k=n-i; k>=1; k--){
    //     cout<<"-";
    //     }
    //     for(int j=1; j<=i; j++){
    //     cout<<"*";  
    //     }
    //     cout<<endl;
    //  }




//   int n = 4;
//   for(int i=1; i<=n; i++){
//    for(int j=1; j<=n-i+1; j++){
//     cout<<"*";
//    } 
//    cout<<endl;
//   }




// int n = 4;
// for(int i=1; i<=n; i++){
// for(int k=i-1; k<4; k++){
// cout<<"-";  
// }
// for(int j=4; j>=1; j--){
// cout<<"*";
// }
// cout<<endl;
// }



// Leet Code 1281(easy)
        // int n = 234;
        // int sum = 0;
        // int prod = 1;
        // while(n!=0){
        //     int digit = n%10;
        //     prod = prod * digit;
        //     sum = sum + digit;
        //     n = n/10;
        // }
        // int answer = prod - sum;
        // cout<<answer;
    



// Leet Code 191 (easy)
// class Solution {
// public:
//     int hammingWeight(int n) {
//         int count = 0;
//         while(n!=0){
//             if(n&1){
//                 count++;
//             }
//             n = n>>1;
//         }
//         return count;
        
//     }
// };




// int n=4;
// for(int i=1; i<=n; i++){
//    for(int j=1; j<=n; j++){
//     // cout<<j;
//    }
// //    cout<<endl; 
// }

// int a=8;
// for(int i=1; i<=a; i++){
//    for(int j=a; j>=1; j--){
//     cout<<j;
//    }
//    cout<<endl; 
// }



// int n=3;
// int count = 1;
// for(int i=1; i<=3; i++){
//     for(int j=1; j<=3; j++){
//     cout<<count;
//     count++;
//     }
//     cout<<"\n";
// }





// int n=4;
// for(int i=1; i<=n; i++){
//    for(int j=1; j<=i; j++){
//     cout<<"*";
//    }
//    cout<<"\n"; 
// }


// int n=4;
// for(int i=1; i<=n; i++){
//    for(int j=1; j<=i; j++){
//     cout<<i;
//    }
//    cout<<"\n"; 
// }


// int count=1;
// int n=4;
// for(int i=1; i<=n; i++){
//    for(int j=1; j<=i; j++){
//      cout<<count;
//      count++;
//    }
//    cout<<endl; 
// }



// int n=3;
// for(int i=1; i<=n; i++){
//     for(int j=1; j<=n; j++){
//         char al = 'A'+ i - 1;
//         cout<<al;
//     }
//     cout<<endl;
// }



// int n=3;
// for(int i=1; i<=n; i++){
//     for(int j=1; j<=n; j++){
//         char ch = 'A' + j - 1;
//         cout<<ch;
//     }
//     cout<<endl;
// }




// int n=4;
// for(int i=1; i<=n; i++){
//     for(int j=1; j<=n; j++){
//         cout<<j;
//     }
//     cout<<endl;
// }
  



// int n=3;
// for(int i=1; i<=n; i++){
//     for(int j=3; j>=1; j--){
//         cout<<j;
//     }
//     cout<<endl;
// }


// int count = 1;
// int n=4;
// for(int i=1; i<=n; i++){
//     for(int j=1; j<=n; j++){
//         cout<<count;
//         count++;
//     }
//     cout<<endl;
// }









// int n=10;
// for(int i=1; i<=10; i++){
//     cout<<" "<<i;
// }




// for(int i=1; i<=20; i++){
//   if(i%2 == 0){
//     cout<<i<<endl;
//   }
// }

// int sum = 0;
// int n=2;
// for(int i=1; i<=n; i++){
//     sum = sum + i;
// }
// cout<<sum;


// for(int i=5; i<6; i++){
//     for(int j=1; j<=10; j++){
//         cout<<i*j<<endl;
//     }
// }


// for(int i=1; i<20; i++){
//     if(i%2 != 0){
//         cout<<i<<endl;
//     }
// }



// int n=5;
// int prod=1;
// for(int i=1; i<=5; i++){
//   prod = prod*i;
// }
// cout<<prod;



// int count = 0;
// int n = 328978;
// while(n != 0){
//    int digit = n%10;
//    n = n/10;
//    count++;
// }
// cout<<count;


// int num = 0;
// int n=1234;
// while(n != 0){
//     int digit = n%10;
//     num = (num*10)+digit;
//     n = n/10;
// }
// cout<<num;




// int num = 0;
// int n = 12345;
// while(n != 0){
//     int digit = n%10;
//     num = (num*10)+digit;
//     n = n/10;
// }
// cout<<num;




// int n = 57;
// int sum = 0;
// while(n != 0){
//     int digit = n%10;
//     sum = sum + digit;
//     n = n/10;
// }
// cout<<sum;



// int n=7;
// int i=2;
// while(i<n){
//     if(n%i == 0){
//         cout<<"not prime"<<i<<endl;
//     }else{
//         cout<<"prime number"<<i<<endl;
//     }
//     i++;
    
//}




// int n=7;
// for(int i=2; i<n; i++){
//     if(n%1 == 0 && n>1 && n%n == 0){
//         cout<<"prime no "<<i<<endl;
//     }else{
//         cout<<"not Prime no "<<i<<endl;
//     }
// }




// int n=5;
// for(int i=1; i<=n; i++){
//     for(int j=1; j<=i; j++){
//         cout<<"*";
//     }
//     cout<<endl;
// }





// int base = 2;
// int exponent = 0;
// int res = 1;
// for(int i=1; i<=exponent; i++){
//     res = res*base;
// }
// cout<<res;






// int n = 4567;
// int num = 0;
// while(n != 0){
//     int digit = n % 10;
//     num = (num*10)+digit;
//     n = n/10;
// }
// cout<<num;









    // int n = 100;
    // int i=1;
    // while (i<=n){
    //     if(i%2 == 0){
    //         cout<<i<<endl;
    //     }
    //     i++;
    // }
    

    // int n = 10;
    // int i = 1;
    // do{
    //     cout<<i<<endl;;
    //     i++;
    // }while(i<=n); 





















}
