#include<iostream>
using namespace std;

class Solution {
  public:
    void precise(float a, float b) {
        float c = a/b ;
        cout<<fixed<<setprecision(3)<<c<<endl;
    }
};
 
