#include <iostream>
#include <cmath>
using namespace std;

int main ()
{
	//Como float pq con números grandes pueden salir decimales. //
	float CA, CB, Hip, Peri, AnguloPd, AnguloR, Ax;
	cout << "Ingresa el valor del cateto A: ";
	cin >> CA;
	cout << "Ingresa el valor del cateto B: ";
	cin >> CB;
	cout << "Ingresa el valor del angulo determinado: ";
	cin >> AnguloPd;
	
	//Hipotenusa = Raiz (a2 + b2) //
	Hip = sqrt((CA*CA) + (CB*CB));
	//Perimetro = (a + b + c) //
	Peri = (CA + CB + Hip);
	//Angulos Restantes = (180°-90°/2) //
	Ax = (180 - AnguloPd);
	AnguloR = (Ax / 2);
	
	//Usamos "endl" para separar los resultados. //
	cout << "El valor de la hipotenusa es: "; 
	cout << Hip;
	cout << endl;
	cout << "El valor del Perimetro es: ";
	cout << Peri;
	cout << endl;
	cout << "El valor de los dos angulos restantes es: ";
	cout << AnguloR;
}
