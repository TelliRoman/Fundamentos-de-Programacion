Algoritmo ejer43_B
	Dimension Apellidos[3]
	Para ape<-1 hasta 3 Hacer
		Leer Apellidos[ape]
	FinPara
	ape<-1
	Mientras ape<3 y Apellidos[ape]<>"Garcia" Hacer
		ape<-ape+1
	FinMientras
	si ape<3 entonces
		Escribir "El primer apellido Garcia esta en la posicion ", ape
	SiNo
	    Escribir "No hay Ningun Garcia"
	FinSi
	FinAlgoritmo
