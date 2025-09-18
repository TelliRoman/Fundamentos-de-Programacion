Algoritmo sin_titulo
	Dimension P[3,6]
	para i <-1 hasta 3 hacer
		Para b<-1 hasta 6 hacer
			P[i,b]<-0
		FinPara
	FinPara
	Escribir "Ingrese Numero de Arquitecto, tipo de contruccion y metros cuadrados"
	totalm<-0
	Leer N
	Mientras n<>0 Hacer
		Leer t,m2
		P[t,n]<-P[t,n]+m2
		totalm<-totalm+m2
		leer N
	finmientras
	Para i<-1 hasta 3 Hacer
		Para b<-1 hasta 6 Hacer
			Escribir "Es arquitecto ", b ," construyo ",P[i,b],"m2 en el tipo ", i
		FinPara
	FinPara
	Escribir "El total de la empresa es ", totalm, "m2"
FinAlgoritmo	