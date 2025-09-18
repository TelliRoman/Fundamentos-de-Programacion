Algoritmo ejer48
	Dimension A[8,12]
	Dimension B[8,12]
	Dimension Suma[8,12]
	Dimension Promedio[8,12]
	Para i<-1 hasta 8 Hacer
		Para s<-1 hasta 12 Hacer
			Leer A[i,s]
		FinPara
	FinPara
	Para i<-1 hasta 8 Hacer
		Para s<-1 hasta 12 Hacer
			Leer B[i,s]
		FinPara
	FinPara
	Para i<-1 hasta 8 Hacer
		Para s<-1 hasta 12 Hacer
			Suma[i,s]<-A[i,s]+B[i,s]
		FinPara
	FinPara
	Para i<-1 hasta 8 Hacer
		Para s<-1 hasta 12 Hacer
			Escribir Suma[i,s]
		FinPara
	FinPara
	Para i<-1 hasta 8 Hacer
		Para s<-1 hasta 12 Hacer
			Promedio[i,s]<-Suma[i,s]/2
		FinPara
	FinPara
	Para i<-1 hasta 8 Hacer
		Para s<-1 hasta 12 Hacer
			Escribir Promedio[i,s]
		FinPara
	FinPara
FinAlgoritmo
