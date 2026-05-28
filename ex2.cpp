#include <iostream> 
using namespace std;

int  main () {
    int N, i;
    cin >> N;
    for(i = 1; i <= 10; i++){
        cout << N << "X" << i << "=" << N*i << endl;
    }
}