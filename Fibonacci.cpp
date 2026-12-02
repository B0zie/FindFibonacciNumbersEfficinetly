#include <iostream>
#include <vector>
#include <chrono>
#include "BigInt.hpp"

using namespace std;
using namespace std::chrono;

//Global 1D dictionary
vector<BigInt> knownF;

long long  Fibo(long long n){
   if (n <= 0) 
      return 0;
   if (n == 1)
      return 1;

   return Fibo(n-1) + Fibo(n-2);
} 


BigInt DynamicFib (long long i) {
   BigInt s;

   //This detects if work has already been done
   if (knownF.at(i) > 0){
      return knownF.at(i);
   }
   if(i == 0){
      return 0;
   }
   if (i == 1 ){
      return 1;
   }
   if (i > 1){
      s = DynamicFib(i-1) + DynamicFib(i-2);
   }

   return knownF.at(i) = s;

}

int main () {
   long long input;
   int menuOption;
   

   cout << "(1) Brute Force Fib" << endl;
   cout << "(2) Dynamic Fib" << endl;
   cout << "(#) Enter other number to exit" << endl;
   cout << endl;
   cout << "Selet Menu Option -> ";
   cin >> menuOption;



   if(menuOption == 1){
      cout << "====Brute Force====" << endl;
      cout << "Enter Fibonacci Input -> ";
      cin >> input;
      auto start = high_resolution_clock::now();
      cout << "Fib output -> " << Fibo(input) << endl;
      auto end = high_resolution_clock::now();
      auto duration = duration_cast<milliseconds>(end - start);
      cout << "Brute Fibonacci Time: " << duration.count() << " milliseconds" << endl;
      cout << endl;
   }
   else if (menuOption == 2){
      cout << "====Dynamic====" << endl;
      cout << "Enter Fibonacci Input -> ";
      cin >> input;
      knownF.resize(input+1);
      auto start = high_resolution_clock::now();
      cout << "Fib output -> " << DynamicFib(input) << endl;
      auto end = high_resolution_clock::now();
      auto duration = duration_cast<milliseconds>(end - start);
      cout << "Dynamic Fibonacci Time: " << duration.count() << " milliseconds" << endl;
      cout << endl;
   }

   return 0;
}
