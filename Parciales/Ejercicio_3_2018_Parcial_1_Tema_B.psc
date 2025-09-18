Algoritmo ejercicio3_2018_Parcial_1_Tema_B
	Dimension A[13,9]
	Para i<-1 hasta 8 Hacer
		Para b<-1 hasta 12 hacer
			leer A[b,i]
		FinPara
	FinPara
	
	Para i<-1 hasta 8 Hacer
		suma<-0
		Para b<-1 hasta 12 hacer
			suma<-suma+A[b,i]
		FinPara
		A[13,i]<-suma
	FinPara
		inpar<-1
	Para par<-2 hasta 8 con paso 2 hacer
	    Para i<-1 hasta 12 hacer
		A[i,9]<-A[i,inpar]
		A[i,inpar]<-A[i,par]
	    A[i,par]<-A[i,9]
	    FinPara	
	    impar<-impar+2
	FinPara
	
	Para i<-1 hasta 8 Hacer
		Para b<-1 hasta 12 hacer
			Escribir  A[b,i],Sin Saltar " "
			Escribir " "
		FinPara
	FinPara
FinAlgoritmo
