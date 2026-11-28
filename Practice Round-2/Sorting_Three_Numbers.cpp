#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b,c; cin >> a >> b >> c;
    if(a>b){
        swap(a,b);
    }if(a>c){
        swap(a,c);
    }if(b>c){
        swap(b,c);
    }
    cout << a << " " << b << " " << c << endl;
}


// #include<bits/stdc++.h>
// using namespace std;

// void solve() {
//     int a,b,c; cin >> a >> b >> c;
//     if(a>b){
//         if(c<b){
//             cout << c << " " << b << " " << a << endl;
//         }else if(c<a){
//             cout << b << " " << c << " " << a << endl;
//         }else{
//             cout << b << " " << a << " " << c << endl;
//         }
//     }else{
//         if(c<a){
//             cout << c << " " << a << " " << b << endl; 
//         }else if(c<b){
//             cout << a << " " << c << " " << b << endl;
//         }else{
//             cout << a << " " << b << " " << c << endl;
//         }
//     }
// }

// int main() {
//     solve();
//     return 0;

//     // Alhamdulillah
// }
