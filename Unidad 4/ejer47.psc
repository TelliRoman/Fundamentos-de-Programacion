Algoritmo ejer47
	Dimension A[6,4]
	Para fila<-1 hasta 6 hacer
		Para  columna<-1 hasta 4 hacer
			Leer A[fila, columna]
		FinPara
    FinPara
	Para fila<-1 hasta 6 hacer
		Para  columna<-1 hasta 4 hacer
			Escribir  A[fila, columna], " " sin saltar
		FinPara
		Escribir " "
    FinPara
	
	Escribir  A[2,4] , " es el elemento de la fila 2 columna 4"
	Escribir " los elementos de la 3er columna son "
	para i<-1 hasta 6 hacer
		Escribir A[i,3], " " sin saltar
	finpara
	Escribir " los elementos de la 5ta fila son " 
	para i<-1 hasta 4 hacer
		Escribir A[5,i], " " Sin Saltar
	FinPara
	
FinAlgoritmo
