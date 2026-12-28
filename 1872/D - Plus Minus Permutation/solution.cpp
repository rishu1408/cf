#include<bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        long long n,x,y;
        cin >> n >> x >> y;
        long long onlyx = n/x - n/lcm(x,y); //numbers divisible by x and not y
        long long onlyy = n/y - n/lcm(x,y); //numbers divisible by y and not x
        cout << (onlyx)*(2*n-onlyx+1)/2 - (onlyy)*(onlyy+1)/2 << "
"; //ans = (sum from n to n-onlyx+1) - (sum from 1 to onlyy)
    }
    return 0;
}