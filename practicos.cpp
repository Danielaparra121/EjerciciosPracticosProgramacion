#include <iostream>
#include <limits>
#include <cmath>
using namespace std;

//Practicos Angela Daniela Parra Afanador ID: 000591076

//Ejercicio 1: Escribe un algoritmo que imprima el cuadrado de un número.
/*int main() {
	int num;
	int cuadrado = num * num;
	cout << "Ingrese un número: ";
	cin >> num;
	cout << "El cuadrado de " << num << " es: " << cuadrado << endl;
}
*/
//Ejercicio 2: Escribe un algoritmo que dados tres números calcule el promedio de dichos números.
/*int main() {
	int num1, num2, num3;
	double promedio;
	cout << "Ingrese el número 1: ";
	cin >> num1;
	cout << "Ingrese el número 2: ";
	cin >> num2;
	cout << "Ingrese el número 3: ";
	cin >> num3;
	promedio = (num1 + num2 + num3) / 3;
	cout << "El promedio de los tres numeros es: " << promedio << endl;
}
*/
//Ejercicio 3: Escribe un algoritmo que determine el tiempo de caída de un objeto que se suelta desde una altura h.
/*int main() {
	double h, t;
	const double g = 9.81; 
	cout << "Ingresa la altura en metros desde la cual se suelta el objeto: ";
	cin >> h;
	t = sqrt((2 * h) / g);
	cout << "El tiempo de caída del objeto es: " << t << " segundos." << endl;
}
*/
//Ejercicio 4:  Escribe un algoritmo que ayude a encontrar la Fuerza entre dos objetos en el espacio usando la segunda Ley de Newton.
/*int main() {
	double m, a, f;
	cout << "Ingresa la masa del objeto (kg): ";
	cin >> m;
	cout << "Ingrese la aceleración (m/s^2): ";
	cin >> a;
	f= m * a;
	cout << "La fuerza entre los dos objetos es (N): " << f; 
}
*/
//Ejercicio 5: Escribe un algoritmo que dada una cantidad de segundos indique cuántos minutos representan.
/*int main() {
	int s, m;
	cout << "Ingresa la cantidad de segundos: ";
	cin >> s;
	m = s / 60;
	cout << s << " segundos representan " << m << " minutos." << endl;
}
*/
//Ejercicio 6: Escribe un algoritmo que imprima los 10 primero números naturales
/*int main() {
	for (int i = 1; i <= 10; i++) {
		cout << i << endl;
	}
}
*/
//Ejercicio 7: Escribe un algoritmo que dado un número entre 0 y 10, imprima el nombre del número.  
/*int main() {
	int num;
	cout << "Ingresa un número entre 0 y 10: " << endl;
	cin >> num;
	switch (num) {
	case 0:
		cout << "CERO" << endl;
		break;
	case 1:
		cout << "UNO" << endl;
		break;
	case 2:
		cout << "DOS" << endl;
		break;
	case 3:
		cout << "TRES" << endl;
		break;
	case 4:
		cout << "CUATRO" << endl;
		break;
	case 5:
		cout << "CINCO" << endl;
		break;
	case 6:
		cout << "SEIS" << endl;
		break;
	case 7:
		cout << "SIETE" << endl;
		break;
	case 8:
		cout << "OCHO" << endl;
		break;
	case 9:
		cout << "NUEVE" << endl;
		break;
	case 10:
		cout << "DIEZ" << endl;
		break;
	default:
		cout << "Número no valido." << endl;
		break;
	}
}
*/
//Ejercicio 8: Escribe un algoritmo quelea un número del día de la semana (entre 1 y 7) e indique el nombre del día.Por ejemplo : 1 --->Lunes; 5 --->Viernes
/*int main() {
	int dia;
	cout << "Ingresa un número entre 1 y 7: " << endl;
	cin >> dia;
	switch (dia) {
	case 1:
		cout << "LUNES" << endl;
		break;
	case 2:
		cout << "MARTES" << endl;
		break;
	case 3:
		cout << "MIERCOLES" << endl;
		break;
	case 4:
		cout << "JUEVES" << endl;
		break;
	case 5:
		cout << "VIERNES" << endl;
		break;
	case 6:
		cout << "SABADO" << endl;
		break;
	case 7:
		cout << "DOMINGO" << endl;
		break;
	default:
		cout << "No es valido." << endl;
		break;
	}
}
*/
//Ejercicio 9:  Escribe un algoritmo que lea 10 números y calcule su suma y su promedio
/*int main() {
	int num, suma = 0;
	double promedio;
	for (int i = 1; i <= 10; i++) {
		cout << "Ingresa un número: " << i << ": ";
		cin >> num;
		suma += num;
	}
	promedio = suma / 10.0;
	cout << "La suma de los números es: " << suma << endl;
	cout << "El promedio de los números es: " << promedio << endl;
}
*/
//Ejercicio 10: Escribe un algoritmo que, dados dos números, verifique si ambos están entre 0 y 5 o retorne false sino es cierto.Por ejemplo 1 y 2 ---> true; 1 y 8 ---> false
int main() {
	int num1, num2;
	cout << "Ingresa el número 1: ";
	cin >> num1;
	cout << "Ingresa el número 2: ";
	cin >> num2;
	if ((num1 >= 0 && num1 <= 5) && (num2 >= 0 && num2 <= 5)) {
		cout << "true" << endl;
	}
	else {
		cout << "false" << endl;
	}
}