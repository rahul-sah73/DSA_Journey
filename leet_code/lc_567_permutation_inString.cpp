#include<iostream>
#include<string>
using namespace std;

 bool checkEqual(int a[26], int b[26]) { 
     for(int i = 0; i < 26; i++) { 
         if(a[i] != b[i]) { 
             return false; 
         } 
     } 
     return true; 
 } 


 bool checkInclusion(string s1, string s2) { 
     // Edge case: s1 cannot be included in s2 if it's longer
     if (s1.length() > s2.length()) return false;

     int count1[26] = {0}; 
     for(int i = 0; i < s1.length(); i++) { 
         int index = s1[i] - 'a'; 
         count1[index]++; 
     } 

     int i = 0; 
     int windowSize = s1.length(); 
     int count2[26] = {0}; 

     // running for first window 
     while(i < windowSize) { 
         int index = s2[i] - 'a'; 
         count2[index]++; 
         i++; 
     } 

     if(checkEqual(count1, count2)) { 
         return true; 
     } 

     // sliding the window forward
     while(i < s2.length()) { 
         // Add new character coming into the window
         char newchar = s2[i]; 
         int newIndex = newchar - 'a'; 
         count2[newIndex]++; 

         // Remove old character leaving the window
         char oldchar = s2[i - windowSize]; 
         int oldIndex = oldchar - 'a'; 
         count2[oldIndex]--; 

         i++; 

         if(checkEqual(count1, count2)) return true; 
     } 

     return false; 
 } 

int main(){
   string  s1 = "ab";
   string s2 = "acdbacd";

   cout << checkInclusion(s1 , s2) << endl;
   return 0;
}