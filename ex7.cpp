#include <iostream> 
using namespace std;

int  main (){
    int i, resultado = 1;
    for(i = 0; i <= 15; i++){
        if(i == 0){
            resultado = 1;
        }
        else{
            if(i == 1){
                resultado = 3;
            }
            else{
                resultado = resultado * 3;
            }
        }
        cout << resultado << endl;
    }
    
}