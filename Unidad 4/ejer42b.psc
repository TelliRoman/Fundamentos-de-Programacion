Algoritmo ejer4_2b
	
	Dimension A[1000]
	N<-0
	Escribir "Ingrese los numeros"
	Repetir
		leer x
		A[N+1]<-x
		n<-n+1
	Hasta Que x=-1
	sumadedatos<-0
	para i<-1 hasta N hacer
		sumadedatos<-sumadedatos + A[i]
	FinPara
	prom<-sumadedatos/N
	Escribir "El promedio es ", prom
	cantmayalprom<-0
	Para datos<-1 hasta N hacer
		si A[datos]>=prom entonces
			cantmayalprom<-cantmayalprom+1
		FinSi
	FinPara
	Escribir "La cantidad de datos mayor al promedio es ",cantmayalprom
FinAlgoritmo
