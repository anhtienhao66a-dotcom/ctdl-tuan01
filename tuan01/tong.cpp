#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;

    long long a;
    cin>>a;
     
    long long sum = a;
    long long maxv = a;

    for (int i=1; i<n; i++){
        cin >> a;
        sum += a;
        if (a>maxv){
            maxv=a;
        }
    }
    cout << sum << " " << maxv << "\n";
    return 0;

}
