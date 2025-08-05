#include <bits/stdc++.h>
using namespace std;
int main(){
int n,a,b,c;
cin >> n;
for(int i=1; i<=n; i++){
    cin >> a >> b >> c;
 if(a+b==c){
    cout << "YES" << '\n';
 }
 else{
    cout << "NO" << '\n';
 }
}

    return 0;
}