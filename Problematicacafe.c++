#include <iostream>
#include <string>
using namespace std;

int main(){

int	Producto, Costo, Extra, CostoEx;
string Productofinal;
cout<< "Selecciona el producto"<<endl;
cout<< "1.Cafe 2.Pay de Queso 3.Pan de Elote 4.Malteada 5.Arroz con Leche"<<endl;
cin>>Producto;
	
if(Producto==1){
	cout<< "Desea Agregar Leche como Extra?"<<endl;
	cout<< "1.SI 2.NO"<<endl;
	cin>>Extra;
	if(Extra==1) CostoEx=5;
}
else if(Producto==3){
	cout<< "Desea Agregar Lechera como Extra?"<<endl;
	cout<< "1.SI 2.NO"<<endl;
	cin>>Extra;
	if(Extra==1) CostoEx=3;	
	}
	
else{
	CostoEx=0;
	Extra==0;
}
	
switch(Producto){
case 1:
	Productofinal="Cafe";
	Costo=12;
	break;
case 2:
	Productofinal="Pay de Queso";
	Costo=20;
	break;
case 3:
	Productofinal="Pan de Elote";
	Costo=23;
	break;
case 4:
	Productofinal="Malteada";
	Costo=16;
	break;
case 5:
	Productofinal="Arroz con leche";
	Costo=16;
	break;
}

cout<<"El producto es:"<<Productofinal<<endl;
cout<<"El costo Del Producto Es: $"<<Costo<<endl;

if(Extra==1){
	cout<<"El costo del Extra es de: $"<<CostoEx<<endl;
	cout<<"El costo Total con los Extras del Producto es de: $"<<Costo + CostoEx;
}
else{
	cout<<"El costo total es: $", Costo;
}
return 0;
	
}
