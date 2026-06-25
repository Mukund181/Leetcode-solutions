#include<iostream>
using namespace std;
class Solution {
public:
    int smallestNumber(int n, int t) {
        for(int i=n;i<=100;i++){
            int j = 1;
            int temp = i;
            while(temp!=0){
                j = j * (temp%10);
                temp = temp/10;
            }
            if(j%t==0){
                return i;
            }
        
        }
        return -1;
    }
};