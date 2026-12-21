#include<iostream>
#include<string>
using namespace std;

int main() {
    string a ;
    string c;
    int b;

    getline(cin,a);
    cin>>b;
    cin.ignore();
    getline(cin,c);
    
    cout<<a<<endl;
    cout<<b<<endl;
    cout<<c<<endl;
    return 0;
}
