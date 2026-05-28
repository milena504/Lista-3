#include <iostream> 
using namespace std;

int  main (){
    int i, soma = 0;
    for(i = 1; i <= 500; i++){
        if(i % 2 == 0){
            soma = soma + i;
        }
    }
    cout << soma << endl;
}