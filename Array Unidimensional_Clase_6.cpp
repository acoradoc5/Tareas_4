#include<iostream>
using namespace std;

main() {
	/*
	int notas[4];
	notas [0] = 80;
	notas [1] = 65;
	notas [2] = 60;
	notas [3] = 75;
	cout<<notas[0]<<endl;
	cout<<notas[1]<<endl;
	cout<<notas[2]<<endl;
	cout<<notas[3]<<endl;

	notas[2] = 70;
	cout<<"Valor modificado (2)"<<notas[2]<<endl;

    for(int i=0;i<=3;i++) {
    cout<<i<<":"<<notas[i]<<endl; }
    for(int i : notas){
    cout<<i<<endl;}
	*/
	
	/*
	int tam=0
	cout<<"Cuantas notas desea ingresar";
	cin>>tam; // 5 
	int notas[tam];
	for(int i=0;i<tam;i++){
	cout<<"Ingrese nota "<<i<<":";
	cin>>notas[i];}
	*/
	
	/*
	int tam=0, suma=0, promedio=0;
	int notas[100];
	char res;
	do{
		tam++;
		cout<<"Ingrese nota "<<t
		cin>>notas[tam-1];
		cout<<"Desea ingresar otra nota (s/n):";am<<":";
		cin>>res;
	}while(res=='s'|| res=='S');
	
	for(int i=0;i<tam;i++){
		suma+=notas[i];
	}
	promedio = suma / tam;
	cout<<"El promedio es:"<<promedio<<endl;
	//char nombre[30];
    */
	
	/*
	string nombre;
	cout<<"Ingrese nombre completo:";
	getline(cin,nombre);
	//cin>>nombre;
	//cin.get(nombre,30)
	cout<<nombre<<endl;
	*/
	string semana[7]={"Lunes","Martes","Miercoles","jueves","Viernes","Sabado","Domingo"};
	semana[3]="Jueves";
	for (int i=0;i<7;i++){
		cout<<semana[i]<<endl;
	}
	system("pause");
}