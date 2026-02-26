// Recursividad.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <stdlib.h>
using namespace std;



//Ciclo For
using namespace std;
int factorialFor(int n) {
    int vr = 1;
    for (int i = 1; i <= n; i++) {
        vr *= i;
    }
    return vr;
}
int factorial(int n) {
    if (n == 0) {
        return 1;
    }
    else if (n > 0){
		return n * factorial(n - 1);
    }
    else {
        return 0;
    }
}

int main() 
{
    int vn = 5;
    cout << "Factorial de 5: " << factorial(vn) << endl;
}



