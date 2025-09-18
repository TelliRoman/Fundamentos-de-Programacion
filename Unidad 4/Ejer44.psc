Algoritmo EJER4
	N<-60
	//leer los datos
	Dimension A[N]
	Escribir "Ingrese los apellidos"
	Para i<-1 hasta N Hacer
		Leer A[i]
	FinPara
	//encontrar cual hay q eliminar
	cont<-1
	Mientras cont<=N  y A[cont]<>"Garcia" hacer
		cont<-cont+1
	FinMientras
	//eliminar
	si cont<=N Entonces
		para i<-cont+1 hasta N Hacer
			A[i-1]<-A[i]
		FinPara
		N<-N-1
	Sino 
		Escribir "No Habia ningun Garcia"
	FinSi
	//mostrar resultado
	Para i<-1 hasta N Hacer
		Escribir A[i]
	FinPara
FinAlgoritmo
