Algoritmo EJER4_3
	Dimension Apellidos[3]
	Para ape<-1 hasta 3 Hacer
		Leer Apellidos[ape]
	FinPara
	Para ape<-1 hasta 3 Hacer//va a informar todos los gracia PORQUE EL "PARA" RECORRE TODOS LOS DATOS.
		si Apellidos[ape]="Garcia" Entonces
			Escribir "El apellido Garcia esta en la posicion " ,ape
		FinSi
	FinPara
	ape<-1
	Mientras ape<3 y Apellidos[ape]<>"Garcia" hacer
	ape<-ape+1
	FinMientras
	si ape=3 Entonces 
		Escribir "No hay Ningun Garcia"
	FinSi	
FinAlgoritmo
